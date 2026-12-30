// FUN_008d1684 at 008d1684

uint __thiscall FUN_008d1684(int param_1,uint param_2)

{
  uint uVar1;
  int local_8;
  
  if (*(char *)(param_1 + 0x54) == '\0') {
    uVar1 = param_2;
    if (0 < (int)param_2) {
      uVar1 = param_2 & 0xffff | 0x80070000;
    }
  }
  else {
    local_8 = param_1;
    uVar1 = FUN_005382d7(0xfc,0x58003,0,0);
    if ((uVar1 == 0x1510f0) &&
       ((FUN_009703fc(&local_8,&param_2), param_2 == 0x80151002 || (param_2 == 0x80151007)))) {
      uVar1 = param_2;
    }
  }
  return uVar1;
}

