// FUN_0054b809 at 0054b809

int FUN_0054b809(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint *param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = param_4;
  if ((*param_4 < 0x80000000) &&
     (uVar1 = *param_4 * 2, param_4 = (uint *)(uVar1 + 1), uVar1 <= param_4)) {
    iVar3 = FUN_00543191(-(uint)((int)(ZEXT48(param_4) * 2 >> 0x20) != 0) |
                         (uint)(ZEXT48(param_4) * 2));
    if (iVar3 == 0) {
      iVar4 = -0x7ff8fff2;
    }
    else {
      iVar4 = FUN_0054b738(param_1,param_2,iVar3,&param_4);
      if (iVar4 < 0) {
        if (iVar4 == -0x7ff8ff86) {
          *puVar2 = (uint)param_4 >> 1;
        }
      }
      else {
        iVar4 = FUN_0097535c(iVar3,param_3,puVar2);
      }
    }
    if (iVar3 != 0) {
      FUN_005431b5(iVar3);
    }
  }
  else {
    iVar4 = -0x7fff0001;
  }
  return iVar4;
}

