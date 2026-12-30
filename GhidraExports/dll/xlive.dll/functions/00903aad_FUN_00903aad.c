// FUN_00903aad at 00903aad

int __thiscall FUN_00903aad(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint _Size;
  
  iVar4 = param_3;
  FUN_008f0cd4(param_1);
  piVar1 = (int *)(param_2 + 0x38);
  if ((int *)*piVar1 == piVar1) {
    param_3 = FUN_008f2d58(param_2,param_3,param_4);
    FUN_008f15a5();
  }
  else {
    piVar2 = (int *)*piVar1;
    iVar5 = *piVar2;
    *piVar1 = iVar5;
    *(int **)(iVar5 + 4) = piVar1;
    if (*(uint *)(param_2 + 0x40) < (uint)piVar2[2]) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(uint *)(param_2 + 0x40) - piVar2[2];
    }
    *(int *)(param_2 + 0x40) = iVar5;
    if (iVar5 != 0) {
      FUN_008f30c1(1,1);
    }
    FUN_008f15a5();
    FUN_009039fd(piVar2[3],(short)piVar2[4]);
    uVar3 = piVar2[2];
    _Size = *(uint *)(param_3 + 0x14);
    if (_Size < uVar3) {
      *(undefined4 *)(param_3 + 8) = 0x8000;
      param_3 = 0x80072738;
    }
    else {
      *(undefined4 *)(param_3 + 8) = 0;
      param_3 = 0;
      _Size = uVar3;
    }
    **(size_t **)(iVar4 + 0xc) = _Size;
    memcpy(*(void **)(iVar4 + 0x10),piVar2 + 5,_Size);
    FUN_008f1c55(*(undefined4 *)(param_2 + 8),piVar2);
  }
  return param_3;
}

