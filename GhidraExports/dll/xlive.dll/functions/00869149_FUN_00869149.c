// FUN_00869149 at 00869149

void FUN_00869149(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,uint param_5
                 ,void *param_6,size_t *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_15c;
  void *local_158;
  undefined1 local_154 [260];
  int local_50 [4];
  undefined1 local_40 [8];
  int local_38 [4];
  undefined1 local_28 [16];
  undefined1 local_18 [16];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_158 = param_6;
  local_15c = param_3;
  if (0x17 < param_5) {
    FUN_009a6346(param_1,param_2,&local_15c,4,0,0,0,0,local_18,0x10);
    piVar4 = param_4;
    piVar5 = local_50;
    for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    }
    *param_7 = param_5 - 0x18;
    memmove(local_158,param_4 + 6,param_5 - 0x18);
    FUN_009a6346(local_18,0x10,local_50,0x10,0,0,0,0,local_28,0x10);
    FUN_009a6940(local_154,local_28,0x10);
    FUN_009a67f3(local_154,local_40,8);
    FUN_009a67f3(local_154,local_158,*param_7);
    FUN_009a6346(local_18,0x10,local_40,8,local_158,*param_7,0,0,local_38,0x10);
    iVar3 = 4;
    piVar4 = local_50;
    piVar5 = local_38;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      iVar2 = *piVar5;
      iVar1 = *piVar4;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar1 == iVar2);
  }
  FUN_0045228a();
  return;
}

