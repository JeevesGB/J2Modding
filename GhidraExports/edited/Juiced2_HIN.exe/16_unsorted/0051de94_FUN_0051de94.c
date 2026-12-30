// FUN_0051de94 at 0051de94

undefined4 __thiscall FUN_0051de94(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = 0;
  do {
    iVar1 = __stricmp(_Str1,(&PTR_DAT_0076d574)[iVar2]);
    if (iVar1 == 0) goto LAB_0051dece;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 6);
  FUN_004320d2();
  iVar2 = 0;
LAB_0051dece:
  *(int *)((int)this + 0x3c) = iVar2;
  return 1;
}

