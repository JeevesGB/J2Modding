// FUN_0048736f at 0048736f

void __thiscall FUN_0048736f(void *this,byte param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  void *this_00;
  undefined4 extraout_ECX;
  int *unaff_EDI;
  undefined4 local_18 [4];
  undefined4 local_8;
  
  piVar1 = FUN_00414bc8((int)this);
  iVar2 = *piVar1;
  local_8 = 0x7f7fffff;
  piVar1 = FUN_004046d7(param_2);
  if (*piVar1 != 0) {
    (**(code **)(*unaff_EDI + 4))();
    FUN_00401148(local_18);
    iVar2 = FUN_004900ec(this_00,iVar2,param_2);
    FUN_00493b40(extraout_ECX,iVar2,param_1);
  }
  return;
}

