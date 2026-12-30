// FUN_0054c230 at 0054c230

void FUN_0054c230(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *unaff_retaddr;
  
  piVar1 = *(int **)(param_1 + 0x88);
  FUN_0047ef89();
  iVar2 = (**(code **)(*piVar1 + 0x10))("reflectivity");
  unaff_retaddr[2] = iVar2;
  unaff_retaddr[3] = 1;
  FUN_005d3fd0(*(int *)(param_1 + 0x88),(int *)&stack0x00000000,param_1);
  uVar3 = InterlockedDecrement(unaff_retaddr + 1);
  if ((uVar3 & 0x3fff) == 0) {
    if (0x4000 < (uVar3 & 0x7ffc000)) {
      (**(code **)(*unaff_retaddr + 0xc))();
    }
    FUN_0056f130();
  }
  return;
}

