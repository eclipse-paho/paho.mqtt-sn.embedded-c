#include "MQTTSNPacket.h"
#include <stdio.h>

int main(void)
{
    int connack_rc = -1;

    unsigned char invalid_packet[] = {3, MQTTSN_CONNACK + 1, 0};

    int result = MQTTSNDeserialize_connack(
        &connack_rc,
        invalid_packet,
        sizeof(invalid_packet)
    );

    if (result != 0)
    {
        printf("FAIL: Invalid packet was accepted\n");
        return 1;
    }

    printf("PASS: Invalid packet was rejected\n");
    return 0;
}