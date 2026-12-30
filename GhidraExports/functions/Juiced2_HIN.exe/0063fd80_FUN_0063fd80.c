// FUN_0063fd80 at 0063fd80

int * __thiscall FUN_0063fd80(void *this,int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *local_c;
  int local_8;
  int *local_4;
  
  bVar4 = false;
  bVar3 = false;
  local_4 = (int *)((int)this + 8);
  *param_1 = 0;
  local_8 = 0;
  piVar8 = param_1;
  do {
    if ((undefined4 *)*local_4 == (undefined4 *)0x0) {
LAB_0063fe28:
      bVar5 = false;
    }
    else {
      piVar8 = (int *)0x0;
      bVar4 = true;
      bVar3 = true;
      piVar6 = (int *)(*(code *)**(undefined4 **)*local_4)(&local_c,param_2,param_3);
      iVar1 = *piVar6;
      if (iVar1 != *param_1) {
        if (iVar1 != 0) {
          InterlockedIncrement((LONG *)(iVar1 + 4));
        }
        piVar2 = (int *)*param_1;
        *param_1 = *piVar6;
        if ((piVar2 != (int *)0x0) &&
           (uVar7 = InterlockedDecrement(piVar2 + 1), (uVar7 & 0x3fff) == 0)) {
          if (0x4000 < (uVar7 & 0x7ffc000)) {
            (**(code **)(*piVar2 + 0xc))();
          }
          FUN_0056f130();
        }
      }
      bVar5 = true;
      if (*param_1 == 0) goto LAB_0063fe28;
    }
    piVar6 = local_c;
    if ((bVar3) && (bVar3 = false, local_c != (int *)0x0)) {
      uVar7 = InterlockedDecrement(local_c + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar6 + 0xc))();
        }
        FUN_0056f130();
      }
      local_c = (int *)0x0;
    }
    if ((bVar4) && (bVar4 = false, piVar8 != (int *)0x0)) {
      uVar7 = InterlockedDecrement(piVar8 + 1);
      if ((uVar7 & 0x3fff) == 0) {
        if (0x4000 < (uVar7 & 0x7ffc000)) {
          (**(code **)(*piVar8 + 0xc))();
        }
        FUN_0056f130();
      }
      piVar8 = (int *)0x0;
    }
    if (bVar5) {
      return param_1;
    }
    local_8 = local_8 + 1;
    local_4 = local_4 + 1;
    if (1 < local_8) {
      return param_1;
    }
  } while( true );
}

