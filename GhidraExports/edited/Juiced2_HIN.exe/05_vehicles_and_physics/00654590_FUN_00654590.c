// FUN_00654590 at 00654590

void FUN_00654590(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *in_EAX;
  int *piVar3;
  uint uVar4;
  
  if (*in_EAX != 0) {
    piVar3 = (int *)FUN_006512c0(in_EAX);
    iVar1 = param_1[0x15];
    if (param_1[0x14] == param_1[0x13] + iVar1 * 4) {
      uVar4 = ((uint)(iVar1 * 3) >> 1) + 1;
      if (iVar1 == 0) {
        uVar4 = 1;
      }
      FUN_00692ca0(uVar4);
    }
    piVar2 = (int *)param_1[0x14];
    param_1[0x14] = (int)(piVar2 + 1);
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar3;
      *piVar2 = iVar1;
      if (iVar1 != 0) {
        InterlockedIncrement((LONG *)(iVar1 + 4));
      }
    }
    if (param_1 != (int *)0x0) {
      uVar4 = InterlockedDecrement(param_1 + 1);
      if ((uVar4 & 0x3fff) == 0) {
        if (0x4000 < (uVar4 & 0x7ffc000)) {
          (**(code **)(*param_1 + 0xc))();
        }
        FUN_0056f130();
      }
    }
    param_1[0x24] = 0;
    FUN_00654450();
  }
  return;
}

