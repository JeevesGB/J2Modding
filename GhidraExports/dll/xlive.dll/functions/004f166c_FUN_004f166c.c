// FUN_004f166c at 004f166c

uint __thiscall FUN_004f166c(int *param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  puVar1 = param_3;
  uVar2 = param_1[0x5c];
  uVar3 = 0;
  if (((uVar2 == 0) || (*param_1 == 0)) || (param_1[1] == 0)) {
    uVar3 = 0x8004bb14;
  }
  else if (param_3 == (uint *)0x0) {
    uVar3 = 0x80070057;
  }
  else {
    if (param_2 == (int *)0x0) {
      param_3 = (uint *)0x0;
    }
    else {
      param_3 = (uint *)*param_3;
    }
    *puVar1 = uVar2;
    if (param_3 < uVar2) {
      uVar3 = -(uint)(param_2 != (int *)0x0) & 0x8007007a;
    }
    else {
      piVar4 = param_1 + 0x4c;
      for (uVar2 = (uint)param_3 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *param_2 = *piVar4;
        piVar4 = piVar4 + 1;
        param_2 = param_2 + 1;
      }
      for (uVar2 = (uint)param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
        *(char *)param_2 = (char)*piVar4;
        piVar4 = (int *)((int)piVar4 + 1);
        param_2 = (int *)((int)param_2 + 1);
      }
    }
  }
  return uVar3;
}

