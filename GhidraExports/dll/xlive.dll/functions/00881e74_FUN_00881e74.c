// FUN_00881e74 at 00881e74

int __thiscall
FUN_00881e74(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,short *param_5,
            short *param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
            undefined4 param_10,undefined4 param_11,int param_12,undefined4 param_13,int param_14,
            undefined4 param_15)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  param_1[0x18] = 6;
  param_1[0x1a] = param_2;
  iVar2 = FUN_008800b0(1,4,param_4,param_7,param_8,param_9,param_10,param_15);
  if (iVar2 == 0) {
    psVar3 = param_5;
    do {
      sVar1 = *psVar3;
      psVar3 = psVar3 + 1;
    } while (sVar1 != 0);
    iVar2 = FUN_00981f9d(param_1[0x11],0x681,((int)psVar3 - (int)(param_5 + 1) >> 1) * 2 + 2,param_5
                         ,0);
    if (iVar2 == 0) {
      psVar3 = param_6;
      do {
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      } while (sVar1 != 0);
      iVar2 = FUN_00981f9d(param_1[0x11],0x682,((int)psVar3 - (int)(param_6 + 1) >> 1) * 2 + 2,
                           param_6,0);
      if ((((iVar2 == 0) &&
           (iVar2 = FUN_00981f9d(param_1[0x11],0x883,param_12 * 0x274,param_11,0), iVar2 == 0)) &&
          ((param_14 == 0 ||
           (iVar2 = FUN_00981f9d(param_1[0x11],0x884,param_14,param_13,0), iVar2 == 0)))) &&
         (iVar2 = FUN_0088071b(param_3), iVar2 == 0)) goto LAB_00881f7c;
    }
  }
  if (iVar2 != 0x3e5) {
    (**(code **)(*param_1 + 0x1c))(0xb2);
    return iVar2;
  }
LAB_00881f7c:
  FUN_00881d5b(param_3);
  FUN_0087ff4a(0,0);
  return iVar2;
}

