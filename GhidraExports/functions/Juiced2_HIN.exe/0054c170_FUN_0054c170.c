// FUN_0054c170 at 0054c170

void FUN_0054c170(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *unaff_retaddr;
  
  iVar2 = param_1;
  piVar1 = *(int **)(param_1 + 0x88);
  FUN_0047ef89();
  iVar3 = (**(code **)(*piVar1 + 0x10))("EnvTexture");
  unaff_retaddr[2] = iVar3;
  unaff_retaddr[3] = 1;
  FUN_005d3cb0(*(void **)(iVar2 + 0x88),&stack0x00000000,&param_1);
  uVar4 = InterlockedDecrement(unaff_retaddr + 1);
  if ((uVar4 & 0x3fff) == 0) {
    if (0x4000 < (uVar4 & 0x7ffc000)) {
      (**(code **)(*unaff_retaddr + 0xc))();
    }
    FUN_0056f130();
  }
  if (param_1 != 0) {
    piVar1 = (int *)(*(int *)(*(int *)(param_1 + 8) + 4) + 8 + param_1);
    uVar4 = InterlockedDecrement(piVar1 + 1);
    if ((uVar4 & 0x3fff) == 0) {
      if (0x4000 < (uVar4 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
  }
  return;
}

