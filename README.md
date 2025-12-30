# New_Year_Tree-NYT-

# Описание

Этот проект представляет собой простую печатную плату (PCB) в форме елочки, на которой расположены светодиоды. Проект включает в себя код для 2 режимов мерцания. Идеальное решение для создания новогоднего настроения!
<div style="text-align: center;">
<img src="PCB/green.png" alt="Мое изображение" width="300" />
</div>

# Компоненты
- Печатая плата (PCB)
- Светодиоды  29 штук в корпусе 1608 или 0603 (inch) (я использовал 3 цвета поочередно)
- Резисторы 0603 
    | Цвет | Напряжение | Ток | Резистор |
    |-|-|-|-|
    | Синий   | 3.2 | 25mA | >4Ω |
    | Красный | 2   | 25mA | >52Ω|
    | Зеленый | 2.9 | 25mA | >16Ω|

- Микроконтроллер STM32F103C8T6
- Источник питания. Я преобразовываю 5v с помощью 1117-3V3

# Код

Определение масивов портов и пинов соответствующих светодиодам
```C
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
```

Переменное использование 2 режимов мерцания
```C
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
```


