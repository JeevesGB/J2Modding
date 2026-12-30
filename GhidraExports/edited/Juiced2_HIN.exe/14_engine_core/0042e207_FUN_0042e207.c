// FUN_0042e207 at 0042e207

void __thiscall FUN_0042e207(void *this,float param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  FUN_0042d908(this,param_1);
  fVar3 = *(float *)((int)this + 0x94);
  if (25.0 <= fVar3) {
    if (DAT_007967f8 < fVar3) {
      fVar3 = DAT_007967f8;
    }
  }
  else {
    fVar3 = 25.0;
  }
  fVar3 = (fVar3 - 25.0) * DAT_0078baec;
  if ((((*(int *)((int)this + 0xa8) != 0) && (*(int *)((int)this + 0xb0) == 0)) && (0.01 < fVar3))
     && (5 < (uint)(DAT_007a4718 - DAT_007a4714 >> 2))) {
    FUN_0059fcd0(*(int *)((int)this + 0xc));
    iVar1 = *(int *)((int)this + 0xc);
    pfVar2 = (float *)((uint)(*(uint *)(iVar1 + 0xc4) < *(uint *)(iVar1 + 200)) * 0x30 + iVar1 + 100
                      );
    FUN_00401148(&local_18);
    local_18 = 0xc2de7b4a;
    local_14 = 0x42d13a51;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    local_18 = 0xc33a3a30;
    local_14 = 0x428c8c85;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    local_18 = 0xc33a3a30;
    local_14 = 0x42cd3a02;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    local_18 = 0xc3826d67;
    local_14 = 0x42c9252c;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    local_18 = 0xc3826d67;
    local_14 = 0x428d3c52;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    local_18 = 0xc3a6edd0;
    local_14 = 0x42c5c07d;
    local_10 = 0;
    FUN_0042e5d6(pfVar2,fVar3);
    *(undefined4 *)((int)this + 0xb0) = 1;
  }
  return;
}

