# Carrinho Seguidor de Linha (Arduino)

![Capa do projeto](capa.svg)


> Projeto que desenvolvi para o meu portfólio — sou o **Bruno Henrique da Silva Magalhães (BrunoxDev)**.
> Skill: **Arduino** · Nível: **intermediário**

## O que é

Carrinho que segue uma linha preta no chão usando dois sensores infravermelhos e dois motores DC com ponte H L298N.

## Como funciona

Sensores IR leem o reflexo do chão: sobre a linha preta o sinal muda. O Arduino decide girar para esquerda/direita ou seguir reto ajustando o PWM dos motores. Velocidade base e correção são constantes ajustáveis no código.

## Como rodar / montar

Monte: Arduino Uno, L298N, 2 motores DC com rodas, 2 módulos IR (TCRT5000) nos pinos 2 e 3, bateria 7-12V nos motores. Abra o .ino na Arduino IDE e envie para a placa. Calibre os sensores sobre a linha antes de soltar o carrinho.

## Habilidades desenvolvidas

Neste projeto, desenvolvi e pratiquei:

- Sensores infravermelhos (IR) para detecção de linha
- Controle de motores DC com ponte H L298N
- PWM para ajuste de velocidade e lógica de controle em tempo real
