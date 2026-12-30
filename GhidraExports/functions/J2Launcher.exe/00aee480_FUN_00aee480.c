// FUN_00aee480 at 00aee480

undefined1 __fastcall FUN_00aee480(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 unaff_EBX;
  undefined8 uVar5;
  int unaff_retaddr;
  
  iVar1 = thunk_FUN_0060814a(*(undefined4 *)(param_1 + 0x28),0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 1;
  }
  FUN_00aee3ce(1);
  piVar2 = (int *)FUN_00aee45d();
  uVar4 = 0;
  if ((piVar2 != (int *)0x0) && (iVar1 = *piVar2, uVar4 = 0, -1 < iVar1)) {
    uVar5 = FUN_00aee469();
    puVar3 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
    piVar2 = (int *)((int)uVar5 + iVar1);
    uVar5 = CONCAT44(puVar3,piVar2);
    if (*piVar2 == -1) {
      *puVar3 = 0;
      iVar1 = 0;
      uVar5 = FUN_00aee469();
    }
    piVar2 = (int *)uVar5;
    *(int *)((ulonglong)uVar5 >> 0x20) = *piVar2 + 4 + iVar1;
    if (unaff_retaddr < *piVar2) {
      *piVar2 = unaff_retaddr;
    }
    FUN_00af6c64(unaff_EBX,piVar2 + 1,*piVar2);
    uVar4 = 1;
  }
  FUN_00aee3e6(1);
  return uVar4;
}

