// FUN_009cdcfa at 009cdcfa

undefined4 __thiscall FUN_009cdcfa(int *param_1,int *param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  void *_Dst;
  short sVar6;
  uint uVar7;
  uint local_8;
  
  piVar3 = param_2;
  uVar7 = 0;
  *param_2 = 0;
  local_8 = param_1[3];
  puVar4 = (undefined2 *)(*param_1 + local_8);
  sVar6 = 0x61;
  do {
    if ((uint)param_1[2] <= local_8) break;
    uVar2 = *puVar4;
    local_8 = local_8 + 2;
    puVar4 = puVar4 + 1;
    uVar7 = uVar7 + 1;
    sVar6 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
  } while (sVar6 != 0);
  if (sVar6 == 0) {
    _Dst = (void *)FUN_00543191(-(uint)((int)((ulonglong)uVar7 * 2 >> 0x20) != 0) |
                                (uint)((ulonglong)uVar7 * 2));
    *param_2 = (int)_Dst;
    if (_Dst == (void *)0x0) {
      uVar5 = 0x8007000e;
    }
    else {
      memcpy(_Dst,(void *)(param_1[3] + *param_1),uVar7 * 2);
      param_2 = (int *)0x0;
      if (uVar7 != 0) {
        do {
          uVar1 = (int)param_2 + 1;
          puVar4 = (undefined2 *)(*piVar3 + (int)param_2 * 2);
          uVar2 = *puVar4;
          *puVar4 = CONCAT11((char)uVar2,(char)((ushort)uVar2 >> 8));
          param_2 = (int *)uVar1;
        } while (uVar1 < uVar7);
      }
      param_1[3] = local_8;
      uVar5 = 0;
    }
  }
  else {
    uVar5 = 0x80004005;
  }
  return uVar5;
}

