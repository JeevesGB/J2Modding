// FUN_004d331d at 004d331d

undefined4 __fastcall FUN_004d331d(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  piVar1 = (int *)(param_1 + 8);
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0xc) == *piVar1) {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0042a70b();
      FUN_0056e3b0((int)puVar2);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    uVar5 = 0;
  }
  else {
    pcVar4 = FUN_004dfe9b((int *)(*(int *)(param_1 + 4) + 0x18),(char *)piVar1);
    *(undefined4 *)pcVar4 = *puVar2;
    FUN_0042a69b();
    *(int *)(param_1 + 0xc) = *piVar1;
    iVar3 = *(int *)(param_1 + 0x1c);
    if (iVar3 != 0) {
      FUN_0042a70b();
      FUN_0056e3b0(iVar3);
      *(undefined4 *)(param_1 + 0x1c) = 0;
    }
    uVar5 = 1;
  }
  return uVar5;
}

