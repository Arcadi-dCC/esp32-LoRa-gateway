#ifndef mqttPrivate_H
#define mqttPrivate_H

#include <platformTypes.h>

uint8 mqttConnect(void);
uint8 mqttAppendBin(uint8 bin_id);
uint8 mqttPublishMgr(void);

#endif // mqttPrivate_H
