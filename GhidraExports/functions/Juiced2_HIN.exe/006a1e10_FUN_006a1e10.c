// FUN_006a1e10 at 006a1e10

uint __thiscall FUN_006a1e10(void *this,undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  void *this_00;
  int local_20;
  int local_1c [7];
  
  uVar5 = 0;
  this_00 = (void *)0x0;
  local_20 = 0;
  switch(param_1) {
  case 0:
    local_20 = 2;
    this_00 = (void *)(param_2 >> 1);
    break;
  case 1:
    local_20 = 3;
    this_00 = (void *)(param_2 - 1);
    break;
  case 2:
    local_20 = 4;
    this_00 = (void *)(param_2 / 3);
    break;
  case 3:
    local_20 = 5;
    this_00 = (void *)(param_2 - 2);
    break;
  case 4:
    local_20 = 7;
    this_00 = (void *)(param_2 >> 2);
  }
  piVar3 = (int *)((int)this + 0x28);
  iVar2 = *(int *)((int)this + 0x2c) - *piVar3;
  iVar1 = iVar2 >> 0x1f;
  if (iVar2 / 0x1c + iVar1 != iVar1) {
    piVar4 = (int *)*piVar3;
    do {
      if (*piVar4 == 0) {
        FUN_006a14e0((int *)(*piVar3 + uVar5 * 0x1c));
        piVar3 = (int *)(*piVar3 + uVar5 * 0x1c);
        if (piVar3 != (int *)0x0) {
          FUN_006a12b0(this_00,piVar3,param_3,local_20);
        }
        return uVar5;
      }
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 7;
    } while (uVar5 < (uint)((*(int *)((int)this + 0x2c) - *piVar3) / 0x1c));
  }
  FUN_006a12b0(this_00,local_1c,param_3,local_20);
  iVar1 = *(int *)((int)this + 0x30);
  if (*(int *)((int)this + 0x2c) == *piVar3 + iVar1 * 0x1c) {
    uVar5 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    FUN_006a2440(piVar3,uVar5);
  }
  iVar1 = *(int *)((int)this + 0x2c);
  *(int *)((int)this + 0x2c) = iVar1 + 0x1c;
  if (iVar1 != 0) {
    FUN_006a1460();
  }
  FUN_006a14e0(local_1c);
  return (*(int *)((int)this + 0x2c) - *piVar3) / 0x1c - 1;
}

