/*                              34 KEY MATRIX / LAYOUT MAPPING

  ╭─────────────────────────╮                        ╭─────────────────────────╮
  │  0   1   2   3   4   5  ╰──────────────────────╮ │ LN5 LN4 LN3 LN2 LN1 LN0 ╰───────────────────────╮
  │  6   7   8   9  10  11  12  13  14  15  16  17 │ │ LT5 LT4 LT3 LT2 LT1 LT0 RT0 RT1 RT2 RT3 RT4 RT5 │   
  │ 18  19  20  21  22  23  24  25  26  27  28  29 │ │ LM5 LM4 LM3 LM2 LM1 LM0 RM0 RM1 RM2 RM3 RM4 RM5 │   
  │ 30  31  32  33  34  35  36  37  38  39  40  41 │ │ LB5 LB4 LB3 LB2 LB1 LB0 RB0 RB1 RB2 RB3 RB4 RB5 │
  │ 42  43  44      45          46      47  48  49 │ │ LH3 LH2 LH1     LH0         RH0     RH1 RH2 RH3 │
  ╰────────────────────────────────────────────────╯ ╰─────────────────────────────────────────────────╯             */
                                                
#pragma once

#define LN0  5  // left num row
#define LN1  4
#define LN2  3
#define LN3  2
#define LN4  1
#define LN5  0

#define LT0  11  // left-top row
#define LT1  10
#define LT2  9
#define LT3  8
#define LT4  7
#define LT5  6

#define RT0  12  // right-top row
#define RT1  13
#define RT2  14
#define RT3  15
#define RT4  16
#define RT5  17

#define LM0  23  // left-middle row
#define LM1  22
#define LM2  21
#define LM3  20
#define LM4  19
#define LM5  18
 
#define RM0  24  // right-middle row
#define RM1  25
#define RM2  26
#define RM3  27
#define RM4  28
#define RM5  29
 
#define LB0  35  // left-bottom row
#define LB1  34
#define LB2  33
#define LB3  32
#define LB4  31
#define LB5  30
 
#define RB0  36  // right-bottom row
#define RB1  37
#define RB2  38
#define RB3  39
#define RB4  40
#define RB5  41
 
#define LH0  45  // left thumb keys
#define LH1  44
#define LH2  43
#define LH3  42
 
#define RH0  46  // right thumb keys
#define RH1  47
#define RH2  48
#define RH3  49 



#define NUMROW 
#define KEYS_L LN0 LN1 LN2 LN3 LN4 LN5 LT0 LT1 LT2 LT3 LT4 LT5 LM0 LM1 LM2 LM3 LM4 LM5 LB0 LB1 LB2 LB3 LB4 LB5
#define KEYS_R RT0 RT1 RT2 RT3 RT4 RT5 RM0 RM1 RM2 RM3 RM4 RM5 RB0 RB1 RB2 RB3 RB4 RB5
#define THUMBS_L LH0 LH1 LH2 LH3
#define THUMBS_R RH0 RH1 RH2 RH3
#define THUMBS THUMBS_L THUMBS_R