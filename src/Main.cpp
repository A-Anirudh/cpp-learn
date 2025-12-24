#include "Log.h"
int main(){
    Log logger;
    logger.setLevel(logger.logLevelError);
    logger.Info("Hello world");
    logger.Error("Failed to fetch data");
} 