// FUN_0088ce65 at 0088ce65

undefined4 __thiscall FUN_0088ce65(int *param_1,void *param_2)

{
  int iVar1;
  void *local_14 [2];
  rsize_t local_c;
  
  iVar1 = (**(code **)(*param_1 + 0x34))();
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x34))();
    CMSBlock::CMSBlock((CMSBlock *)local_14,iVar1);
    (**(code **)(*param_1 + 0x38))(local_14);
    memcpy_s(param_2,local_c,local_14[0],local_c);
    if (local_14[0] != (void *)0x0) {
      FUN_005431b5(local_14[0]);
    }
  }
  return 0;
}

