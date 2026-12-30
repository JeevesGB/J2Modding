// FUN_00475efd at 00475efd

undefined4 FUN_00475efd(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 local_c [4];
  undefined4 local_8;
  
  local_8 = 0;
  uVar1 = FUN_0046f664(&DAT_00c60e44);
  uVar1 = (*DAT_00cc74e6)(uVar1);
  uVar2 = FUN_0046f664(&DAT_00c60e24);
  pcVar3 = (code *)(*(code *)PTR_FUN_00cc74e2)(uVar1,uVar2);
  if (pcVar3 != (code *)0x0) {
    uVar1 = (*DAT_00cc7442)(0x22,&local_8,4,local_c);
    iVar4 = (*pcVar3)(uVar1);
    if (iVar4 == 0) {
      return local_8;
    }
  }
  return 0xffffffff;
}

