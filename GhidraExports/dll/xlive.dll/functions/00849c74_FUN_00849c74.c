// FUN_00849c74 at 00849c74

undefined4 FUN_00849c74(byte *param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_00849c9f;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
LAB_00849cfd:
    uVar1 = 0;
  }
  else {
LAB_00849c9f:
    iVar2 = (uint)*param_1 - (uint)*param_2;
    if (iVar2 == 0) {
      if (param_3 == 1) goto LAB_00849cfd;
      iVar2 = (uint)param_1[1] - (uint)param_2[1];
      if (iVar2 == 0) {
        if (param_3 == 2) goto LAB_00849cfd;
        iVar2 = (uint)param_1[2] - (uint)param_2[2];
        if (iVar2 == 0) {
          if ((param_3 == 3) || (iVar2 = (uint)param_1[3] - (uint)param_2[3], iVar2 == 0))
          goto LAB_00849cfd;
        }
      }
    }
    uVar1 = 1;
    if (iVar2 < 1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}

