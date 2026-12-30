// FUN_008f0f53 at 008f0f53

undefined4 __thiscall FUN_008f0f53(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int local_c;
  int iStack_8;
  
  if (param_3 < 8) {
    uVar1 = 4;
  }
  else {
    local_c = param_1;
    iStack_8 = param_1;
    FUN_008f0ddc(param_2,&local_c);
    FUN_004803fc(&local_c,param_1 + 8);
    uVar1 = 0;
  }
  return uVar1;
}

