// FUN_008dc51d at 008dc51d

undefined4 FUN_008dc51d(undefined2 *param_1,undefined2 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_2 + 3);
  uVar2 = *(uint *)(param_1 + 3);
  if ((*(uint *)(param_1 + 1) == *(uint *)(param_2 + 1)) && (uVar2 == uVar1)) {
    uVar3 = FUN_008dbd4f(*param_1,*param_2);
  }
  else if ((uVar2 < uVar1) ||
          ((uVar2 == uVar1 && (*(uint *)(param_1 + 1) <= *(uint *)(param_2 + 1))))) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}

