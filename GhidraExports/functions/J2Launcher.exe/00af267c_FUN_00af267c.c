// FUN_00af267c at 00af267c

undefined4 FUN_00af267c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  int local_8;
  
  uVar1 = FUN_00aee3b7(&DAT_0041a8fc);
  uVar1 = FUN_0051f983(uVar1);
  uVar2 = FUN_00aee3b7(&DAT_0041a8e8);
  pcVar3 = (code *)switchD_00483135::caseD_fffffffd(uVar1,uVar2);
  if (pcVar3 != (code *)0x0) {
    local_8 = 0;
    uVar1 = FUN_00688a90(&local_8);
    iVar4 = (*pcVar3)(uVar1);
    if ((iVar4 != 0) && (local_8 == 1)) {
      return 1;
    }
  }
  return 0;
}

