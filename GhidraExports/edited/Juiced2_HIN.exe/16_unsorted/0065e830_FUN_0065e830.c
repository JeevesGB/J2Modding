// FUN_0065e830 at 0065e830

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0065e830(void *this,float param_1,undefined4 param_2)

{
  float *pfVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar3;
  int extraout_EDX;
  bool bVar4;
  float10 fVar5;
  double dVar6;
  float fVar7;
  ulonglong uVar8;
  
  uVar2 = DAT_007a0f78;
  bVar4 = DAT_007a0f78 != 0;
  *(undefined4 *)((int)this + 0xf94) = 1;
  if (bVar4) {
    iVar3 = (uVar2 & 0xfffffffe) + 1;
    fVar7 = (float)iVar3;
    if (iVar3 < 0) {
      fVar7 = fVar7 + 4.2949673e+09;
    }
    fVar7 = (-1.0 / fVar7) * *(float *)(*(int *)((int)this + 0xffc) + 0x108) *
            *(float *)(*(int *)((int)this + 0xffc) + 0xdc) * _DAT_0076887c;
    if (uVar2 != 0) {
      pfVar1 = (float *)&DAT_007c26d0;
      do {
        if ((*pfVar1 <= 0.0) || (pfVar1[0x1a] != 0.0)) {
          pfVar1[0x2c] = 0.0;
        }
        else {
          pfVar1[0x2c] = *pfVar1 * fVar7;
        }
        pfVar1 = pfVar1 + 0x33;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  FUN_00658260((int)this);
  FUN_006582e0();
  (**(code **)(*(int *)this + 0x1c))(param_1,param_2);
  FUN_0065f940();
  dVar6 = (double)*(float *)((int)this + 0xe10);
  uVar8 = FUN_006d3ca2();
  *(float *)((int)this + 0xea0) = -0.0 - (float)dVar6;
  dVar6 = (double)*(float *)((int)this + 0xe0c);
  FUN_006d357a(extraout_ECX,(int)(uVar8 >> 0x20));
  *(float *)((int)this + 0xea4) = (float)dVar6;
  dVar6 = (double)*(float *)((int)this + 0xdf0);
  FUN_006d357a(extraout_ECX_00,extraout_EDX);
  *(float *)((int)this + 0xea8) = (float)dVar6;
  fVar5 = FUN_0040d196(*(float *)((int)this + 0xe80) * *(float *)((int)this + 0xe80) +
                       *(float *)((int)this + 0xe84) * *(float *)((int)this + 0xe84) +
                       *(float *)((int)this + 0xe88) * *(float *)((int)this + 0xe88));
  *(float *)((int)this + 0xf4c) = (float)fVar5;
  *(undefined4 *)((int)this + 0xee8) = 0;
  *(undefined4 *)((int)this + 0xee4) = 0;
  *(undefined4 *)((int)this + 0xee0) = 0;
  *(undefined4 *)((int)this + 0xef8) = 0;
  *(undefined4 *)((int)this + 0xef4) = 0;
  *(undefined4 *)((int)this + 0xef0) = 0;
  if ((*(int *)((int)this + 0x1000) != 0) && (*(int *)((int)this + 0x14) != 0)) {
    fVar7 = param_1 + *(float *)((int)this + 0xf40);
    *(float *)((int)this + 0xf40) = fVar7;
    if (3.0 < fVar7) {
      *(undefined4 *)((int)this + 0xf40) = 0;
      *(undefined4 *)((int)this + 0xf44) = 1;
      FUN_00659d50((int *)0x0);
    }
    if (0.01 < *(float *)((int)this + 0xe68) * *(float *)((int)this + 0xe68) +
               *(float *)((int)this + 0xe64) * *(float *)((int)this + 0xe64) +
               *(float *)((int)this + 0xe60) * *(float *)((int)this + 0xe60)) {
      *(undefined4 *)((int)this + 0xf40) = 0;
    }
    if (0.01 < *(float *)((int)this + 0xe78) * *(float *)((int)this + 0xe78) +
               *(float *)((int)this + 0xe74) * *(float *)((int)this + 0xe74) +
               *(float *)((int)this + 0xe70) * *(float *)((int)this + 0xe70)) {
      *(undefined4 *)((int)this + 0xf40) = 0;
    }
  }
  fVar5 = FUN_0040d196(*(float *)((int)this + 0xe88) * *(float *)((int)this + 0xe88) +
                       *(float *)((int)this + 0xe80) * *(float *)((int)this + 0xe80) +
                       *(float *)((int)this + 0xe84) * *(float *)((int)this + 0xe84));
  if ((fVar5 < (float10)0.3) &&
     (*(float *)((int)this + 0xf18) * *(float *)((int)this + 0xf18) +
      *(float *)((int)this + 0xf14) * *(float *)((int)this + 0xf14) +
      *(float *)((int)this + 0xf10) * *(float *)((int)this + 0xf10) < 0.5)) {
    FUN_0065f7d0();
  }
  if (*(code **)((int)this + 0xf8c) != (code *)0x0) {
    (**(code **)((int)this + 0xf8c))();
  }
  FUN_0065e730();
  *(undefined4 *)((int)this + 0xf94) = 0;
  return;
}

