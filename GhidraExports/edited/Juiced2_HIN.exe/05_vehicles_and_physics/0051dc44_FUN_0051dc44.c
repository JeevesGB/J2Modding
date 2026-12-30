// FUN_0051dc44 at 0051dc44

undefined4 __thiscall FUN_0051dc44(void *this,int *param_1)

{
  char *_Str2;
  int iVar1;
  
  _Str2 = (char *)(**(code **)(*param_1 + 4))();
  iVar1 = __stricmp("Circuit",_Str2);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x28) = 0;
  }
  else {
    iVar1 = __stricmp("Drift",_Str2);
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x28) = 1;
    }
    else {
      iVar1 = __stricmp((char *)&PTR_DAT_0072adf8,_Str2);
      if (iVar1 == 0) {
        *(undefined4 *)((int)this + 0x28) = 4;
      }
      else {
        FUN_004320d2();
      }
    }
  }
  return 1;
}

