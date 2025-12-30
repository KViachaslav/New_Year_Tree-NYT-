/* USER CODE BEGIN 0 */
GPIO_TypeDef* ports[29] = {
    GPIOB, GPIOC, GPIOA, 
    GPIOC, GPIOB, GPIOD, 
    GPIOA, GPIOB, GPIOA, 
    GPIOC, GPIOB, GPIOB,
    GPIOA, GPIOB, GPIOB, 
    GPIOB, GPIOB, GPIOB, 
    GPIOA, GPIOA, GPIOB, 
    GPIOB, GPIOB, GPIOA, 
    GPIOA, GPIOA, GPIOB, 
    GPIOB, GPIOA};
uint16_t pins[29] = {
    GPIO_PIN_7,  GPIO_PIN_13, GPIO_PIN_6, 
    GPIO_PIN_14, GPIO_PIN_6,  GPIO_PIN_1, 
    GPIO_PIN_7,  GPIO_PIN_0,  GPIO_PIN_5, 
    GPIO_PIN_15, GPIO_PIN_5,  GPIO_PIN_8, 
    GPIO_PIN_2,  GPIO_PIN_2,  GPIO_PIN_11,               
    GPIO_PIN_10, GPIO_PIN_1,  GPIO_PIN_4, 
    GPIO_PIN_15, GPIO_PIN_9,  GPIO_PIN_13, 
    GPIO_PIN_12, GPIO_PIN_14, GPIO_PIN_10, 
    GPIO_PIN_11, GPIO_PIN_12, GPIO_PIN_3, 
    GPIO_PIN_15, GPIO_PIN_8};
uint32_t random_value1 = 0;
uint32_t random_value2 = 0;
uint32_t random_value3 = 0;
uint32_t random_value4 = 0;
/* USER CODE END 0 */




while (1) {
        /* USER CODE BEGIN WHILE */
        for (int i = 0; i < 1000; i++) {
            for (int i = 0; i < 29; i++) {
                HAL_GPIO_WritePin(ports[i], pins[i], GPIO_PIN_SET);
                HAL_Delay(70);
                HAL_GPIO_WritePin(ports[i], pins[i], GPIO_PIN_RESET);
            }
        }
        for (int i = 0; i < 10000; i++) {
                random_value1 = rand()%30;
                random_value2 = rand()%30;
                random_value3 = rand()%30;
                random_value4 = rand()%30;
                HAL_GPIO_WritePin(ports[random_value1], pins[random_value1], GPIO_PIN_SET);
                HAL_GPIO_WritePin(ports[random_value2], pins[random_value2], GPIO_PIN_SET);
                HAL_GPIO_WritePin(ports[random_value3], pins[random_value3], GPIO_PIN_SET);
                HAL_GPIO_WritePin(ports[random_value4], pins[random_value4], GPIO_PIN_SET);
                HAL_Delay(70);
                HAL_GPIO_WritePin(ports[random_value1], pins[random_value1], GPIO_PIN_RESET);
                HAL_GPIO_WritePin(ports[random_value2], pins[random_value2], GPIO_PIN_RESET);
                HAL_GPIO_WritePin(ports[random_value3], pins[random_value3], GPIO_PIN_RESET);
                HAL_GPIO_WritePin(ports[random_value4], pins[random_value4], GPIO_PIN_RESET);
        }
        /* USER CODE END WHILE */
    }