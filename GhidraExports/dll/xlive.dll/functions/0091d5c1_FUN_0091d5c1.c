// FUN_0091d5c1 at 0091d5c1

bool __thiscall
FUN_0091d5c1(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar2 = param_2;
  uVar3 = param_3;
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = param_6;
    uVar3 = param_7;
    param_6 = param_2;
    param_7 = param_3;
  }
  iVar1 = FUN_0091d526(uVar2,uVar3,param_4,param_5,param_6,param_7);
  return -1 < iVar1;
}

