// FUN_00662a00 at 00662a00

void FUN_00662a00(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00571db0();
  iVar2 = FUN_0056e300(0xb50,0x10,0,0,piVar1);
  if (iVar2 != 0) {
    FUN_00664700();
    FUN_0066ce10();
    return;
  }
  FUN_0066ce10();
  return;
}

