// FUN_0040a020 at 0040a020

void FUN_0040a020(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  iVar2 = (**(code **)(**(int **)(DAT_007a08e8 + 4) + 0x6c))();
  bVar1 = false;
  piVar3 = FUN_0056e6a0();
  *(undefined4 *)(*piVar3 + 0x100034) = 0;
  FUN_0056e550();
  FUN_0056e7d0();
  puVar4 = (undefined4 *)FUN_0056e950(0x14);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_0056ef40();
    *puVar4 = ThreadCmd_setToken::vftable;
    puVar4[4] = 0x1234;
  }
  FUN_0056e870();
  do {
    FUN_005f7320(*(int **)(DAT_007a08e8 + 4),iVar2);
    FUN_0056e6a0();
    FUN_0056ecf0(3.4028235e+38);
    piVar3 = FUN_0056e6a0();
    if (*(int *)(*piVar3 + 0x100034) == 0x1234) {
      bVar1 = true;
    }
  } while (!bVar1);
  return;
}

