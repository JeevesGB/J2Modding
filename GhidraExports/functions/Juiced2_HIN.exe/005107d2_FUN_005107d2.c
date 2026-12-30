// FUN_005107d2 at 005107d2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005107d2(void *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  int iVar3;
  int iVar4;
  void *this_00;
  float fVar5;
  undefined4 uVar6;
  char *pcVar7;
  int local_10;
  
  iVar3 = *(int *)(param_1 + 0x148);
  if (*(int *)(DAT_007a08e8 + 0x434) != 0) {
    FUN_004c87c2();
  }
  local_10 = 0;
  if (0 < *(int *)(DAT_007992a4 + 4)) {
    do {
      FUN_004f1cb2();
      local_10 = local_10 + 1;
    } while (local_10 < *(int *)(DAT_007992a4 + 4));
  }
  if (*(int *)((int)this + 0x38) == 0) {
    FUN_0056a1a0("Thinking",0);
    _DAT_007d47d8 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) + _DAT_007d47d8;
    if (DAT_0078f290 < _DAT_007d47d8) {
      _DAT_007d47d8 = 0.0;
    }
    local_10 = 0;
    if (_DAT_007d47d8 <= 0.1875) {
      local_10 = 0xff000000;
    }
    fVar5 = _DAT_007d47d8;
    FUN_0043346a(local_10);
    FUN_00512624();
    FUN_00510b87((int)this);
    FUN_005126c7();
    uVar6 = FUN_004f215a();
    switch(uVar6) {
    case 0:
    case 1:
      FUN_0051190d();
      break;
    case 2:
      FUN_005119a6();
      break;
    case 3:
    case 4:
    case 5:
      FUN_00512126();
      if ((fVar5 < 0.0) || (iVar4 = FUN_004c83fd(*(int *)((int)this + 0x10)), iVar4 == 7)) {
        FUN_0051170a((int)this);
      }
      break;
    case 6:
      FUN_00512126();
      if (fVar5 < 0.0) {
        FUN_0051217b((int)this);
      }
      break;
    case 7:
      FUN_00511a78();
      break;
    case 8:
      FUN_00511b7b();
      break;
    case 9:
      FUN_00511c84((int)this);
      break;
    case 10:
      FUN_00511e3e();
    }
    if (iVar3 == 5) {
      iVar3 = FUN_004f215a();
      if ((iVar3 == 0) && (*(int *)((int)this + 0x28) != 0)) {
        FUN_005520a0(0,0);
        FUN_00511f92();
      }
      else {
        iVar3 = FUN_004f215a();
        if ((iVar3 == 2) && (*(int *)((int)this + 0x28) == 0)) {
          FUN_005520a0(0,0);
          *(undefined4 *)((int)this + 0x2c) = 0x40000000;
          FUN_00511fc5();
        }
        else {
          iVar3 = FUN_004f215a();
          if (iVar3 == 6) {
            FUN_005520a0(0,0);
            FUN_0051217b((int)this);
          }
        }
      }
    }
    else if (iVar3 == 0xc) {
      FUN_005520a0(0,0);
      iVar3 = FUN_004f215a();
      if (iVar3 == 7) {
        FUN_00512048();
      }
    }
  }
  else {
    FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
    uVar2 = FUN_004f1d55();
    if (uVar2 == 0) {
      FUN_00517e8a(*(int *)(DAT_007992bc + 0x38));
      bVar1 = FUN_004f2086();
      if (((CONCAT31(extraout_var,bVar1) == 0) && (*(int *)(DAT_007a08e8 + 0x434) == 0)) &&
         (*(float *)(DAT_007a08e8 + 0x468) - *(float *)((int)this + 0x40) <= 20.0)) {
        return 1;
      }
    }
    if (*(int *)((int)this + 0x3c) == 0) {
      FUN_004f2203();
      FUN_00517ff3();
    }
    FUN_004f2180();
    FUN_004152a3(this_00,"GridPreview_CharacterAndCar",1,0,0);
    pcVar7 = "ScenePreviewGrid";
    uVar6 = 1;
    iVar3 = FUN_00408cd6();
    FUN_00551ae0(iVar3,uVar6,pcVar7);
  }
  return 1;
}

