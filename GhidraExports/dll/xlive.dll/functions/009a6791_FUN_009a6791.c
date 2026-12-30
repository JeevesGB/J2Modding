// FUN_009a6791 at 009a6791

void FUN_009a6791(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 char *param_9,uint param_10)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char local_1c [20];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  FUN_009a66fe(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_1c,0x14);
  if (param_10 < 0x15) {
    pcVar3 = local_1c;
    do {
      if (param_10 == 0) break;
      param_10 = param_10 - 1;
      cVar2 = *param_9;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      param_9 = param_9 + 1;
    } while (cVar1 == cVar2);
  }
  FUN_0045228a();
  return;
}

