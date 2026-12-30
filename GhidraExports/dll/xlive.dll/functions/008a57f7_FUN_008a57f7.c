// FUN_008a57f7 at 008a57f7

void __thiscall
FUN_008a57f7(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  iVar1 = FUN_008a3641(param_3,&local_8);
  iVar3 = iVar1;
  if (param_4 != 0) {
    iVar3 = param_4;
    if ((param_6 != 0) && (iVar3 = iVar1, local_8 == 0)) {
      param_5 = 1;
      iVar3 = param_4;
    }
    local_8 = 1;
  }
  if ((local_8 == 0) || (param_5 != 0)) {
    FUN_0087cfb6();
    uVar2 = FUN_008a362d(0x39);
    FUN_0087dcf1((int *)(param_1 + 100),uVar2,iVar3,param_3);
    iVar3 = *(int *)(param_1 + 100);
  }
  FUN_008a45e1(param_2,1,0x120,iVar3);
  return;
}

