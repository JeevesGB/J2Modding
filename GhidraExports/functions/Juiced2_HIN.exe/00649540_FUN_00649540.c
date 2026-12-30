// FUN_00649540 at 00649540

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 __thiscall FUN_00649540(void *this,undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *extraout_EAX;
  uint uVar5;
  uint uVar6;
  int unaff_EBP;
  int *piVar7;
  int *unaff_ESI;
  int *unaff_EDI;
  int *local_3c;
  int *piStack_38;
  uint uStack_34;
  uint uStack_30;
  int *piStack_2c;
  int *local_28;
  int iStack_24;
  int aiStack_20 [2];
  int *piStack_18;
  int *piStack_14;
  uint uStack_10;
  int iStack_c;
  
  local_28 = this;
  FUN_00641890();
  (**(code **)(*local_3c + 0x18))();
  piStack_14 = (int *)((int)this + 8);
  FUN_0064a5d0(&DAT_007b5b58);
  if (extraout_EAX == *(int **)((int)this + 8)) {
    uVar5 = InterlockedDecrement(local_3c + 1);
    if ((uVar5 & 0x3fff) != 0) {
      return 0;
    }
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_3c + 0xc))();
    }
  }
  else {
    piVar1 = (int *)extraout_EAX[8];
    piStack_18 = extraout_EAX;
    if (piVar1 != (int *)0x0) {
      InterlockedIncrement(piVar1 + 1);
    }
    uVar5 = (**(code **)(*piVar1 + 0x38))();
    if (uVar5 < 9) {
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      FUN_005f8c70();
      return 0;
    }
    (**(code **)(*piVar1 + 0x28))(0);
    (**(code **)(*piVar1 + 0x14))(&piStack_14,8);
    piStack_2c = (int *)(piVar1[3] + -8 + uVar5);
    piVar7 = (int *)(iStack_c + piVar1[3]);
    uStack_30 = 0;
    if (uStack_10 != 0) {
      do {
        if (piStack_2c + -0x21 < piVar7) break;
        iVar2 = *(int *)this;
        FUN_0040c570((char *)piVar7);
        (**(code **)(iVar2 + 0x20))(&piStack_38);
        uVar5 = piVar7[0x20];
        piVar7 = piVar7 + 0x21;
        uStack_34 = uVar5;
        InterlockedIncrement(piVar1 + 1);
        piStack_38 = piVar1;
        FUN_0063dad0(unaff_ESI,&piStack_38,uVar5);
        uVar6 = InterlockedDecrement(piVar1 + 1);
        if ((uVar6 & 0x3fff) == 0) {
          if (0x4000 < (uVar6 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
          uVar5 = uStack_34;
        }
        if (unaff_ESI != (int *)0x0) {
          InterlockedIncrement(unaff_ESI + 1);
        }
        FUN_0066ce10();
        (**(code **)(*unaff_EDI + 0x1c))(param_2,uVar5);
        uVar5 = InterlockedDecrement((LONG *)&stack0x00000000);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(unaff_EBP + 0xc))();
          }
          FUN_0056f130();
        }
        piVar4 = piStack_38;
        uStack_34 = 0;
        if (piStack_38 != (int *)0x0) {
          uVar5 = InterlockedDecrement(piStack_38 + 1);
          if ((uVar5 & 0x3fff) == 0) {
            if (0x4000 < (uVar5 & 0x7ffc000)) {
              (**(code **)(*piVar4 + 0xc))();
            }
            FUN_0056f130();
          }
          piStack_38 = (int *)0x0;
        }
        uStack_30 = uStack_30 + 1;
        this = local_28;
      } while (uStack_30 < uStack_10);
    }
    if (piVar7 == piStack_2c) {
      iVar2 = *piVar7;
      iVar3 = piVar7[1];
      (**(code **)(*local_3c + 0x20))(aiStack_20);
      if ((iVar2 == iStack_24) && (iVar3 == aiStack_20[0])) {
        FUN_0064a580(piStack_18);
        uVar5 = InterlockedDecrement(piVar1 + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*piVar1 + 0xc))();
          }
          FUN_0056f130();
        }
        uVar5 = InterlockedDecrement(local_3c + 1);
        if ((uVar5 & 0x3fff) == 0) {
          if (0x4000 < (uVar5 & 0x7ffc000)) {
            (**(code **)(*local_3c + 0xc))();
          }
          FUN_0056f130();
        }
        return 1;
      }
      uVar5 = InterlockedDecrement(piVar1 + 1);
      if ((uVar5 & 0x3fff) == 0) {
        if (0x4000 < (uVar5 & 0x7ffc000)) {
          (**(code **)(*piVar1 + 0xc))();
        }
        FUN_0056f130();
      }
      uVar5 = InterlockedDecrement(local_3c + 1);
      if ((uVar5 & 0x3fff) != 0) {
        return 0;
      }
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*local_3c + 0xc))();
      }
      FUN_0056f130();
      return 0;
    }
    uVar5 = InterlockedDecrement(piVar1 + 1);
    if ((uVar5 & 0x3fff) == 0) {
      if (0x4000 < (uVar5 & 0x7ffc000)) {
        (**(code **)(*piVar1 + 0xc))();
      }
      FUN_0056f130();
    }
    uVar5 = InterlockedDecrement(local_3c + 1);
    if ((uVar5 & 0x3fff) != 0) {
      return 0;
    }
    if (0x4000 < (uVar5 & 0x7ffc000)) {
      (**(code **)(*local_3c + 0xc))();
      FUN_0056f130();
      return 0;
    }
  }
  FUN_0056f130();
  return 0;
}

