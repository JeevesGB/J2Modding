// FUN_00af3702 at 00af3702

undefined4 FUN_00af3702(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_00aee3b7(&PTR_FUN_0041b04c);
  uVar1 = FUN_0051f983(uVar1);
  uVar2 = FUN_00aee3b7(&DAT_0041b02c);
  pcVar3 = (code *)switchD_00483135::caseD_fffffffd(uVar1,uVar2);
  if (pcVar3 != (code *)0x0) {
    uVar1 = FUN_00688a90(0x22,&local_8,4,local_c);
    iVar4 = (*pcVar3)(uVar1);
    if (iVar4 == 0) {
      return local_8;
    }
  }
  return 0xffffffff;
}

