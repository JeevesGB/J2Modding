// FUN_0041f4e8 at 0041f4e8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0041f4e8(void *this,float param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_ECX;
  void *this_00;
  undefined4 extraout_ECX_00;
  int iVar3;
  int *piVar4;
  float fVar5;
  int local_c;
  
  if ((*(int *)((int)DAT_007992b4 + 0x260) != 0) && (*(int *)(DAT_007a08e8 + 0x3ac) != 0)) {
    return;
  }
  if (*(int *)(DAT_007a08e8 + 0x3ac) == 0) {
LAB_0041f5e6:
    if (0.0 < *(float *)((int)this + 0x8c)) {
      piVar4 = (int *)((int)this + 0x7c);
      local_c = 4;
      do {
        if (*piVar4 != 0) {
          (**(code **)(*(int *)*piVar4 + 0x18))(*(undefined4 *)((int)this + 0x8c),0x3f800000);
        }
        piVar4 = piVar4 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      fVar5 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 0.5 + *(float *)((int)this + 0x8c);
      *(float *)((int)this + 0x8c) = fVar5;
      if (1.0 < fVar5) {
        *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
      }
    }
    if ((_DAT_007df1f4 & 1) == 0) {
      _DAT_007df1f4 = _DAT_007df1f4 | 1;
      if (DAT_007a0c44 == 0) {
        DAT_007d5f0c = -1;
      }
      else {
        DAT_007d5f0c = FUN_0057a260();
      }
    }
    if (DAT_007a0c44 != 0) {
      FUN_0057a2d0();
    }
    iVar1 = FUN_0040182e();
    if (iVar1 == 0) {
      FUN_004fbe96(extraout_ECX);
      FUN_004fd689();
      FUN_00667460(*(void **)(*(int *)(*(int *)((int)this + 8) + 8) + 0x30),param_1);
      FUN_005a0ef0();
      FUN_005c5660();
      FUN_005ad580();
      FUN_0056f0d0();
      FUN_0042102b(param_1);
      if (*(int *)(DAT_007a08e8 + 0x41c) == 0xb) {
        fVar5 = param_1;
        FUN_00426119();
        FUN_0042845b(fVar5);
      }
      FUN_004046f1();
      FUN_00467181(*(int *)(DAT_007a08e8 + 0x88),param_1);
      FUN_00404722();
      iVar1 = (*(code *)**(undefined4 **)this)();
      if (iVar1 != 0) {
        fVar5 = param_1;
        (*(code *)**(undefined4 **)this)();
        FUN_0041d747(fVar5);
      }
    }
    else {
      if (DAT_007a9548 == 0) {
        FUN_0048de82();
      }
      else {
        FUN_004046f1();
        if (*(int *)(*(int *)(DAT_007a08e8 + 0x88) + 0x38) != 0) {
          FUN_0048d764(param_1);
        }
        FUN_00404722();
      }
      iVar1 = *(int *)(DAT_007a08e8 + 0x88);
      for (piVar4 = *(int **)(iVar1 + 8); piVar4 != *(int **)(iVar1 + 0xc); piVar4 = piVar4 + 1) {
        FUN_00478e57(*(int *)(*piVar4 + 0x214),1);
      }
    }
    FUN_00417b36();
    if (*(int *)((int)this + 0x28) != 0) {
      FUN_0041bd16(param_1);
    }
    FUN_004f6187();
    if (*(int *)((int)this + 0x30) != 0) {
      FUN_0041925a();
    }
    FUN_004fa081();
    FUN_004f5fe7();
    FUN_0051f657();
    FUN_0051e638(*(int *)(DAT_007992bc + 0x50));
    if (*(int *)((int)this + 0x58) != 0) {
      FUN_00523a49(this_00,*(int *)((int)this + 0x58));
    }
    FUN_0042051c((int)this);
    FUN_0041f8a5((int)this);
    if ((*(int *)(DAT_007a08e8 + 0x41c) == 6) && (DAT_007a0b54 != 0)) {
      uVar2 = 0;
      if (*(int *)(*(int *)(DAT_007a08e8 + 0x48) + 0x28) != 0) {
        uVar2 = FUN_0041c36f(extraout_ECX_00,0);
      }
      FUN_0041a561(uVar2);
    }
  }
  else {
    iVar1 = FUN_00426119();
    if ((*(byte *)(iVar1 + 0xdc) & 1) == 0) {
      iVar1 = (**(code **)(**(int **)(DAT_007a08e8 + 0x18) + 0x10))();
      if (((iVar1 == 0) || (*(int *)(*(int *)(DAT_007a08e8 + 0x3dc) + 8) != 0)) ||
         (*(int *)((int)DAT_007992b4 + 0x260) != 0)) goto LAB_0041f5e6;
      iVar1 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        iVar3 = 0;
        do {
          FUN_004f6fc5(DAT_007992b4,(int *)(iVar3 + 8 + DAT_007992a4),0,0);
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0x80;
        } while (iVar1 < *(int *)(DAT_007992a4 + 4));
      }
    }
    else {
      iVar1 = 0;
      if (0 < *(int *)(DAT_007992a4 + 4)) {
        iVar3 = 0;
        do {
          FUN_004f6fc5(DAT_007992b4,(int *)(iVar3 + 8 + DAT_007992a4),0,0);
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0x80;
        } while (iVar1 < *(int *)(DAT_007992a4 + 4));
      }
    }
    iVar1 = FUN_00426119();
    *(uint *)(iVar1 + 0xdc) = *(uint *)(iVar1 + 0xdc) | 1;
    *(undefined4 *)((int)DAT_007992b4 + 0x260) = 1;
    FUN_004f55ac();
  }
  return;
}

