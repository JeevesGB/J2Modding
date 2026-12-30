// FUN_0042450e at 0042450e

undefined4 __thiscall FUN_0042450e(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp(_Str1,"Circuit");
  if (iVar1 != 0) {
    iVar1 = __stricmp(_Str1,"P2P");
    if (iVar1 != 0) {
      iVar1 = __stricmp(_Str1,"Drift");
      if (iVar1 == 0) {
        uVar2 = 1;
      }
      else {
        FUN_004320d2();
        uVar2 = 4;
      }
      goto LAB_00424567;
    }
  }
  uVar2 = 0;
LAB_00424567:
  *(undefined4 *)((int)this + 0x1c4) = uVar2;
  return 1;
}

