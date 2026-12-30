// FUN_00585500 at 00585500

void __thiscall FUN_00585500(void *this,int param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  
  piVar1 = FUN_00581f20(param_1,this,in_EAX);
  if (piVar1 != *(int **)(param_1 + 0x5ec)) {
    FUN_00589210(param_1 + 0x5e8,piVar1,piVar1 + 0x16);
  }
  return;
}

