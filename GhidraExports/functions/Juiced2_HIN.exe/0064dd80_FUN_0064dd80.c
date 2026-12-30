// FUN_0064dd80 at 0064dd80

void __thiscall FUN_0064dd80(void *this,int param_1)

{
  float fVar1;
  float *extraout_EDX;
  float fVar2;
  float fVar3;
  
  FUN_00656460();
  fVar3 = *(float *)(*(int *)((int)this + 0x1004) + 0x140);
  fVar2 = *(float *)(param_1 + 0x10);
  fVar1 = *(float *)(*(int *)((int)this + 0x1004) + 0x144);
  if ((fVar3 <= fVar2) && (fVar3 = fVar2, fVar1 < fVar2)) {
    fVar3 = fVar1;
  }
  *(float *)(param_1 + 0x10) = fVar3;
  *(undefined4 *)((int)this + 0x1090) = *(undefined4 *)(param_1 + 0x10);
  if (*(int *)((int)this + 0x1078) == 1) {
    fVar3 = ABS(*(float *)(*(int *)((int)this + 0x1008) + 0x184) /
                *(float *)(*(int *)((int)this + 0x1008) + 300));
    fVar2 = (ABS(*(float *)(*(int *)((int)this + 0x100c) + 0x184) /
                 *(float *)(*(int *)((int)this + 0x100c) + 300)) + fVar3) * 0.5;
    fVar3 = (fVar3 - fVar2) * *(float *)((int)this + 0x1018);
    *(float *)((int)this + 0x101c) = fVar2;
    *(float *)((int)this + 0x1020) = fVar2 + fVar3;
    *(float *)((int)this + 0x102c) = fVar2 - fVar3;
    FUN_0064c250((float *)((int)this + 0x1018));
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0x1020);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)this + 0x102c);
  }
  else {
    if (*(int *)((int)this + 0x1078) == 2) {
      fVar3 = ABS(*(float *)(*(int *)((int)this + 0x1010) + 0x184) /
                  *(float *)(*(int *)((int)this + 0x1010) + 300));
      fVar2 = (ABS(*(float *)(*(int *)((int)this + 0x1014) + 0x184) /
                   *(float *)(*(int *)((int)this + 0x1014) + 300)) + fVar3) * 0.5;
      fVar3 = *(float *)((int)this + 0x1038) * (fVar3 - fVar2);
      *(float *)((int)this + 0x103c) = fVar2;
      *(float *)((int)this + 0x1040) = fVar2 + fVar3;
      *(float *)((int)this + 0x104c) = fVar2 - fVar3;
      FUN_0064c250((float *)((int)this + 0x1038));
    }
    else {
      fVar3 = ABS(*(float *)(*(int *)((int)this + 0x1008) + 0x184) /
                  *(float *)(*(int *)((int)this + 0x1008) + 300));
      fVar2 = (ABS(*(float *)(*(int *)((int)this + 0x100c) + 0x184) /
                   *(float *)(*(int *)((int)this + 0x100c) + 300)) + fVar3) * 0.5;
      *(float *)((int)this + 0x101c) = fVar2;
      fVar3 = *(float *)((int)this + 0x1018) * (fVar3 - fVar2);
      *(float *)((int)this + 0x102c) = fVar2 - fVar3;
      *(float *)((int)this + 0x1020) = fVar2 + fVar3;
      fVar3 = ABS(*(float *)(*(int *)((int)this + 0x1010) + 0x184) /
                  *(float *)(*(int *)((int)this + 0x1010) + 300));
      fVar2 = (ABS(*(float *)(*(int *)((int)this + 0x1014) + 0x184) /
                   *(float *)(*(int *)((int)this + 0x1014) + 300)) + fVar3) * 0.5;
      fVar3 = (fVar3 - fVar2) * *(float *)((int)this + 0x1038);
      *(float *)((int)this + 0x103c) = fVar2;
      *(float *)((int)this + 0x104c) = fVar2 - fVar3;
      *(float *)((int)this + 0x1040) = fVar2 + fVar3;
      fVar3 = (ABS(*(float *)((int)this + 0x103c)) + ABS(*(float *)((int)this + 0x101c))) * 0.5;
      fVar2 = *(float *)((int)this + 0x1058) * (ABS(*(float *)((int)this + 0x101c)) - fVar3);
      *(float *)((int)this + 0x105c) = fVar3;
      *(float *)((int)this + 0x1060) = fVar3 + fVar2;
      *(float *)((int)this + 0x106c) = fVar3 - fVar2;
      FUN_0064c250((float *)((int)this + 0x1058));
      FUN_0064c250(extraout_EDX);
      FUN_0064c250((float *)((int)this + 0x1038));
      *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)this + 0x1020);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)((int)this + 0x102c);
    }
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)((int)this + 0x1040);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((int)this + 0x104c);
  }
  FUN_00662380(param_1);
  FUN_00662380(param_1);
  FUN_00662380(param_1);
  FUN_00662380(param_1);
  return;
}

