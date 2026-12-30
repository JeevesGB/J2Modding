// FUN_0099ad5d at 0099ad5d

int __thiscall FUN_0099ad5d(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int local_8;
  
  if (*param_1 == 0) {
    return -0x7fff0001;
  }
  if ((param_2 == 0) || (*(char *)(*param_1 + 0x14) != '\0')) {
    return -0x7ff8ffa9;
  }
  cVar2 = FUN_00986f95();
  if (cVar2 == '\0') {
    return -0x7ff8fb23;
  }
  FUN_0099ac75();
  piVar1 = param_1 + 1;
  if (*piVar1 == 0x3e5) {
    FUN_0099ac83();
    if (param_4 != 0) {
      iVar3 = FUN_0099acf9(param_2,param_3);
      return iVar3;
    }
    return -0x7ffffff6;
  }
  local_8 = FUN_0099abf1();
  if ((local_8 < 0) || (iVar3 = FUN_0099ac27(), iVar3 != 0)) {
    FUN_0055ab46(param_1 + 0x3d);
    if (param_4 == 0) {
      iVar3 = FUN_0097b2d4(*(undefined4 *)(*param_1 + 0x10),0xd2,param_1[0x45],piVar1);
      if ((iVar3 != 0) && (iVar3 != 0x3e5)) {
        local_8 = Ordinal_1082(piVar1);
      }
      if (-1 < local_8) {
        local_8 = -0x7ffffff6;
      }
      goto LAB_0099aeac;
    }
    *piVar1 = 0x3e5;
    FUN_0099ac83();
    uVar4 = FUN_005453ee(1);
    iVar3 = FUN_0097b2d4(*(undefined4 *)(*param_1 + 0x10),0xd2,param_1[0x45],0);
    FUN_005453ee(uVar4);
    FUN_0099ac75();
    *piVar1 = iVar3;
    iVar3 = Ordinal_1082(0);
    param_1[7] = iVar3;
    local_8 = FUN_0099abf1();
    if (local_8 < 0) goto LAB_0099aeac;
  }
  local_8 = FUN_0099acac(param_2,param_3);
LAB_0099aeac:
  FUN_0099ac83();
  return local_8;
}

