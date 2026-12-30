// FUN_0064f610 at 0064f610

void __thiscall FUN_0064f610(void *this,float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (*(float *)(*(int *)((int)this + 0x1004) + 0x19c) != 1.0) {
    fVar3 = *(float *)(*(int *)((int)this + 0x1004) + 0x13c);
    fVar1 = *(float *)((int)this + 0x10b8);
    fVar4 = fVar3 * 0.5;
    fVar2 = (fVar3 - fVar4) * 0.1 + fVar4;
    fVar8 = 1.0;
    if (0.95 < fVar1) {
      fVar8 = 0.5;
    }
    fVar5 = *(float *)((int)this + 0x1090) * 9.549296;
    if (fVar2 <= fVar5) {
      if (0.0 <= fVar5) {
        if (fVar3 < fVar5) {
          fVar5 = fVar3;
        }
      }
      else {
        fVar5 = 0.0;
      }
      *(float *)((int)this + 0x10b0) = (fVar5 / fVar3) * fVar8;
    }
    else {
      if (0.0 <= fVar5) {
        fVar7 = fVar5;
        if (fVar3 < fVar5) {
          fVar7 = fVar3;
        }
      }
      else {
        fVar7 = 0.0;
      }
      fVar6 = fVar4;
      if ((fVar4 <= fVar5) && (fVar6 = fVar5, fVar2 < fVar5)) {
        fVar6 = fVar2;
      }
      *(float *)((int)this + 0x10b0) = ((fVar6 - fVar4) / (fVar2 - fVar4)) * (fVar7 / fVar3) * fVar8
      ;
    }
    if ((*(float *)((int)this + 0x1084) != 1.0) || (*(float *)((int)this + 0x10b0) <= 0.0)) {
      *(float *)((int)this + 0x10b8) = fVar1 - param_1 * 0.3;
    }
    else {
      *(float *)((int)this + 0x10b8) =
           (*(float *)((int)this + 0x10b4) + 1.0) * param_1 * 0.1 + fVar1;
    }
    fVar3 = *(float *)((int)this + 0x10b8);
    if (fVar3 < 0.0) {
      *(undefined4 *)((int)this + 0x10b8) = 0;
      return;
    }
    if (1.0 < fVar3) {
      fVar3 = 1.0;
    }
    *(float *)((int)this + 0x10b8) = fVar3;
  }
  return;
}

