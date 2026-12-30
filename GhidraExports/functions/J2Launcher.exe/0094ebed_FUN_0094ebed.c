// FUN_0094ebed at 0094ebed

undefined4 FUN_0094ebed(void)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  undefined1 local_1c [8];
  undefined4 local_14;
  
  uVar1 = FUN_0046f664(&DAT_00c60e44);
  iVar2 = (*DAT_00cc74e6)(uVar1);
  uVar1 = FUN_0046f664(&DAT_00c64db0);
  pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(iVar2,uVar1);
  if ((iVar2 != 0) && (pcVar3 != (code *)0x0)) {
    iVar2 = (*pcVar3)(7,local_1c,0x18,0);
    if (iVar2 == 0) {
      return local_14;
    }
  }
  return 0xffffffff;
}

