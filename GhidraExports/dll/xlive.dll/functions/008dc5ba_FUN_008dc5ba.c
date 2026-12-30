// FUN_008dc5ba at 008dc5ba

undefined4 FUN_008dc5ba(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 6);
  uVar2 = *(uint *)(param_2 + 6);
  if (uVar2 <= uVar1) {
    if ((uVar1 != uVar2) || (*(uint *)(param_2 + 2) < *(uint *)(param_1 + 2))) {
      return 1;
    }
    if ((uVar2 < uVar1) || ((uVar2 <= uVar1 && (*(uint *)(param_2 + 2) <= *(uint *)(param_1 + 2)))))
    {
      return 0;
    }
  }
  return 0xffffffff;
}

