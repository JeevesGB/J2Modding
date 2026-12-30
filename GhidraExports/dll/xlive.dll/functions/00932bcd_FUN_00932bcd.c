// FUN_00932bcd at 00932bcd

int FUN_00932bcd(int *param_1,int param_2,uint *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint _Size;
  int iVar4;
  
  *param_3 = 0;
  if (*(int *)(*param_1 + 0x10) != 0) {
    iVar2 = FUN_009329a6(param_1,param_2,param_3);
    return iVar2;
  }
  if (*(short *)((int)param_1 + 0x162) == 1) {
    iVar2 = FUN_00932553();
    iVar3 = FUN_00932553();
  }
  else {
    puVar1 = (undefined1 *)(param_1[4] + param_2 * 2);
    iVar2 = (uint)CONCAT11(*puVar1,puVar1[1]) * 2;
    iVar3 = (uint)CONCAT11(puVar1[2],puVar1[3]) * 2;
  }
  if (iVar2 < iVar3) {
    _Size = iVar3 - iVar2;
    if ((uint)param_1[0x4b] < _Size) {
      iVar3 = (((int)_Size >> 8) + 1) * 0x100;
      if (param_1[0x4a] != 0) {
        FUN_00936e40(param_1[0x4a]);
        param_1[0x4b] = 0;
      }
      iVar4 = FUN_00936e15(iVar3);
      param_1[0x4a] = iVar4;
      if (iVar4 == 0) goto LAB_00932cb1;
      param_1[0x4b] = iVar3;
    }
    if (*(int *)(*param_1 + 0x2c) == 0) {
      iVar2 = FUN_009324c0(*param_1 + 0x14,param_1[2] + iVar2,_Size,param_1[0x4a]);
      if (iVar2 < 0) goto LAB_00932cb1;
    }
    else {
      memcpy((void *)param_1[0x4a],(void *)(param_1[1] + iVar2),_Size);
    }
    *param_3 = _Size;
    iVar2 = param_1[0x4a];
  }
  else {
LAB_00932cb1:
    iVar2 = 0;
  }
  return iVar2;
}

