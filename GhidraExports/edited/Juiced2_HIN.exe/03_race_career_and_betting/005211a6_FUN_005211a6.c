// FUN_005211a6 at 005211a6

void __thiscall FUN_005211a6(void *this,int *param_1)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  
  _Str1 = (char *)(**(code **)(*param_1 + 4))();
  iVar2 = 0;
  do {
    iVar1 = __stricmp(_Str1,(&PTR_s_Power_0076d590)[iVar2]);
    if (iVar1 == 0) goto LAB_005211e1;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  FUN_004320d2();
  iVar2 = 3;
LAB_005211e1:
  *(int *)((int)this + 0x5c) = iVar2;
  *(int *)((int)this + 8) = iVar2;
  *(undefined4 *)((int)this + 0xc) = 1;
  return;
}

