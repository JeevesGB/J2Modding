// FUN_0061d8e0 at 0061d8e0

int __thiscall FUN_0061d8e0(undefined ********param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  void *_Dst;
  int iVar1;
  undefined *******local_8;
  
  if (in_EAX < 1) {
    iVar1 = in_EAX * 0xc;
    local_8 = (undefined *******)&PTR_FUN_00c6fdd8;
    if (param_1 == (undefined ********)0x0) {
      param_1 = &local_8;
    }
    _Dst = (void *)(*(code *)**param_1)(*(undefined4 *)(&DAT_00aea3d4 + iVar1));
    if (_Dst != (void *)0x0) {
      FID_conflict__memcpy(_Dst,(&PTR_DAT_00aea3d0)[in_EAX * 3],*(size_t *)(&DAT_00aea3d4 + iVar1));
      if (*(int *)(&DAT_00aea3d8 + iVar1) == 5) {
        iVar1 = FUN_0061d868(_Dst,*(undefined4 *)(&DAT_00aea3d4 + iVar1),param_2,param_3);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      else {
        FUN_0061daab(3);
      }
      (*(code *)(*param_1)[1])(_Dst);
    }
  }
  else {
    local_8 = (undefined *******)param_1;
    FUN_0061daab(4);
  }
  return 0;
}

