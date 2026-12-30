// FUN_0063ff50 at 0063ff50

int * __thiscall FUN_0063ff50(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_c;
  int local_8;
  int *local_4;
  
  bVar2 = false;
  bVar1 = false;
  local_4 = (int *)((int)this + 8);
  *param_1 = 0;
  local_8 = 0;
  piVar6 = param_1;
  do {
    if ((int *)*local_4 == (int *)0x0) {
LAB_00640001:
      bVar3 = false;
    }
    else {
      piVar6 = (int *)0x0;
      bVar2 = true;
      bVar1 = true;
      piVar4 = (int *)(**(code **)(*(int *)*local_4 + 8))(&local_c,param_2,param_3);
      piVar7 = (int *)*piVar4;
      if (piVar7 != (int *)*param_1) {
        if (piVar7 != (int *)0x0) {
          InterlockedIncrement((LONG *)((int)piVar7 + *(int *)(*piVar7 + 4) + 4));
        }
        piVar7 = (int *)*param_1;
        *param_1 = *piVar4;
        if (piVar7 != (int *)0x0) {
          piVar7 = (int *)(*(int *)(*piVar7 + 4) + (int)piVar7);
          uVar5 = InterlockedDecrement(piVar7 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar7 + 0xc))();
            }
            FUN_0056f130();
          }
        }
      }
      bVar3 = true;
      if (*param_1 == 0) goto LAB_00640001;
    }
    if ((bVar1) && (bVar1 = false, local_c != (int *)0x0)) {
      piVar7 = (int *)(*(int *)(*local_c + 4) + (int)local_c);
      uVar5 = InterlockedDecrement(piVar7 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar7 + 0xc))();
        }
        FUN_0056f130();
      }
      local_c = (int *)0x0;
    }
    if ((bVar2) && (bVar2 = false, piVar6 != (int *)0x0)) {
      piVar6 = (int *)(*(int *)(*piVar6 + 4) + (int)piVar6);
      uVar5 = InterlockedDecrement(piVar6 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar6 = (int *)0x0;
    }
    if (bVar3) {
      return param_1;
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 1;
    if (1 < local_8) {
      return param_1;
    }
  } while( true );
}

