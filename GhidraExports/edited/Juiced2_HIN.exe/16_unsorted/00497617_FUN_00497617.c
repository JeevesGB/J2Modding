// FUN_00497617 at 00497617

int * __thiscall FUN_00497617(void *this,int *param_1)

{
  int *piVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
  uint local_30;
  undefined1 local_18 [20];
  
  piVar1 = (int *)((int)this + 0x40);
  if (*piVar1 == 0) {
    piVar5 = FUN_00571db0();
    iVar6 = FUN_0056e300(0x14c,0x10,0,0,piVar5);
    if (iVar6 != 0) {
      FUN_00491267(1);
    }
    FUN_0042b5bf();
    FUN_0044acb6();
    FUN_00499328();
    puVar7 = (undefined4 *)
             FUN_00404687(*(undefined4 *)(*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) + 0x10),0);
    piVar5 = (int *)*puVar7;
    if (piVar5 != (int *)0x0) {
      FUN_0056f0c0();
    }
    uVar2 = *(uint *)((int)this + 0x14);
    local_30 = 0;
    if (uVar2 != 0) {
      fVar3 = (float)(int)uVar2;
      if ((int)uVar2 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      do {
        fVar4 = (float)(int)local_30;
        if ((int)local_30 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        fVar8 = FUN_005c1080(piVar5,fVar4 / fVar3);
        FUN_00419016(local_18,(float)fVar8,0);
        (**(code **)(*(int *)*piVar1 + 0x20))(local_18);
        FUN_0049735e(fVar4,0);
        local_30 = local_30 + 1;
      } while (local_30 < uVar2);
    }
    FUN_00499328();
  }
  iVar6 = *piVar1;
  *param_1 = iVar6;
  if (iVar6 != 0) {
    FUN_0056f0c0();
  }
  return param_1;
}

