// FUN_0059de90 at 0059de90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0059de90(void *this,undefined4 *param_1,undefined4 param_2,float param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  int local_14;
  int local_8;
  int local_4;
  
  fVar6 = *(float *)((int)this + 0x28) + *(float *)((int)this + 0x2c);
  if (fVar6 < 20.0) {
    _DAT_007a0c8c = _DAT_007a0c8c + 1;
    if (20.0 < fVar6 + param_3) {
      param_3 = 20.0 - fVar6;
    }
    piVar4 = *(int **)((int)this + 4);
    *(float *)((int)this + 0x2c) = *(float *)((int)this + 0x2c) + param_3;
    if (piVar4 != *(int **)((int)this + 8)) {
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x10) + param_3;
      } while (piVar4 != *(int **)((int)this + 8));
    }
    piVar4 = *(int **)((int)this + 0x14);
    if (piVar4 != *(int **)((int)this + 0x18)) {
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        *(float *)(iVar2 + 0x10) = *(float *)(iVar2 + 0x10) + param_3 * 0.5;
      } while (piVar4 != *(int **)((int)this + 0x18));
    }
    uVar3 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 2;
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0x4c) + uVar5 * 4);
        _DAT_007a0c94 = _DAT_007a0c94 + 1;
        FUN_0056e550();
        FUN_0056e7d0();
        if (local_14 == 0) {
          FUN_0056e9a0(0x50);
          iVar1 = local_4 + 8;
          *(undefined4 *)(local_8 + 0x100030) = 1;
        }
        else {
          iVar1 = local_4 + 0x80020;
        }
        local_4 = local_4 + 0x50;
        if (iVar1 + local_8 != 0) {
          piVar4 = (int *)(**(code **)(**(int **)(iVar2 + 4) + 0x78))(*(undefined4 *)(iVar2 + 8));
          FUN_0059dd90(this,uVar5,param_1,param_3 * 0.5,piVar4);
        }
        FUN_0056e870();
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar3);
    }
  }
  return;
}

