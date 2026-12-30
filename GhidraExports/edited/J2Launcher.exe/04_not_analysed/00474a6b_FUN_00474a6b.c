// FUN_00474a6b at 00474a6b

undefined4 FUN_00474a6b(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int local_8;
  
  uVar1 = FUN_0046f664(&DAT_00c606bc);
  uVar1 = (*DAT_00cc74e6)(uVar1);
  uVar2 = FUN_0046f664(&DAT_00c606a8);
  pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar1,uVar2);
  if (pcVar3 != (code *)0x0) {
    local_8 = 0;
    uVar1 = (*DAT_00cc7442)(&local_8);
    iVar4 = (*pcVar3)(uVar1);
    if ((iVar4 != 0) && (local_8 == 1)) {
      return 1;
    }
  }
  return 0;
}

