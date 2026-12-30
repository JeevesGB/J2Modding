// FUN_0052e800 at 0052e800

int * FUN_0052e800(int param_1)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int unaff_retaddr;
  undefined4 local_14;
  int local_10;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  iVar2 = param_1;
  local_14 = 0xffffffff;
  local_10 = -1;
  if (DAT_007a0ad4 != 0) {
    if ((param_1 != 0) &&
       (iVar3 = (**(code **)(**(int **)(in_EAX + 0x2c) + 0x84))(param_1,&local_14), iVar3 != 0)) {
      FUN_004320d2();
      return (int *)0x0;
    }
    piStack_4 = (int *)(**(code **)(**(int **)(in_EAX + 0x28) + 0x1c))(&param_1,0);
    if (piStack_4 != (int *)0x0) {
      iVar3 = *(int *)(unaff_retaddr + 4);
      iVar4 = FUN_0052f700((int)&local_14);
      FUN_005b68f0(iVar3,iVar4);
      if (local_10 != 0) {
        piVar1 = (int *)(*(int *)(*(int *)(local_10 + 4) + 4) + 4 + local_10);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      (**(code **)(*piStack_4 + 0x30))(0x3f800000);
      (**(code **)(*piStack_8 + 0x48))(0x3f800000);
      if (iVar2 != 0) {
        (**(code **)(*piStack_c + 0x18))(unaff_EDI,unaff_ESI);
      }
      return piStack_c;
    }
  }
  return (int *)0x0;
}

