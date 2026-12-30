// FUN_008e44e6 at 008e44e6

undefined4 FUN_008e44e6(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar2 = param_1;
  param_1 = -(uint)(*(int *)(param_1 + 0x200) != 0) & param_1;
  if (param_1 != 0) {
    param_1 = **(undefined4 **)(param_1 + 8);
    iVar1 = FUN_0053bdeb(param_1,2,&local_c);
    if ((((-1 < iVar1) && (uVar2 = -(uint)(1 < *(uint *)(uVar2 + 0x200)) & uVar2 + 0x10, uVar2 != 0)
         ) && (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) &&
       (iVar3 = FUN_008d6a7a(local_c,local_8,&param_1), iVar3 != 0)) {
      iVar1 = FUN_008d7447(local_c,local_8,iVar1);
      if (iVar1 == 0) {
        return 0x80155a03;
      }
      return 0;
    }
  }
  return 0x80070057;
}

