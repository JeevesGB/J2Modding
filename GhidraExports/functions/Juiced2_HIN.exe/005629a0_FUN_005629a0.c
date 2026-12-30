// FUN_005629a0 at 005629a0

void __thiscall FUN_005629a0(void *this,float param_1,float param_2,undefined4 param_3)

{
  float *pfVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  uint uVar5;
  undefined4 in_EAX;
  uint uVar6;
  float10 fVar7;
  
  if (*(float *)((int)this + 0x14) < *(float *)((int)this + 0x20) ||
      *(float *)((int)this + 0x14) == *(float *)((int)this + 0x20)) {
    *(float *)((int)this + 0x14) = param_1;
    *(float *)((int)this + 0x28) = param_2;
    *(undefined4 *)((int)this + 0x1c8) = in_EAX;
    iVar2 = *(int *)((int)this + 0xc);
    *(undefined4 *)((int)this + 0x2c) = param_3;
    *(undefined4 *)((int)this + 0x30) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x1cc) = 1;
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x18);
      *(char *)(iVar2 + 0x18) = (char)uVar3;
      *(char *)(iVar2 + 0x1b) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x1a) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x19) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x28) = (float)*(byte *)(iVar2 + 0x1b) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x1c);
      iVar2 = *(int *)((int)this + 0xc);
      *(char *)(iVar2 + 0x1c) = (char)uVar3;
      *(char *)(iVar2 + 0x1f) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x1e) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x1d) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x2c) = (float)*(byte *)(iVar2 + 0x1f) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x20);
      iVar2 = *(int *)((int)this + 0xc);
      *(char *)(iVar2 + 0x23) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x20) = (char)uVar3;
      *(char *)(iVar2 + 0x22) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x21) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x30) = (float)*(byte *)(iVar2 + 0x23) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x24);
      iVar2 = *(int *)((int)this + 0xc);
      *(char *)(iVar2 + 0x27) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x26) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x24) = (char)uVar3;
      *(char *)(iVar2 + 0x25) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x34) = (float)*(byte *)(iVar2 + 0x27) * 0.003921569;
      iVar2 = *(int *)((int)this + 0xc);
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 0x10) + 0x24))();
      param_1 = (float)fVar7;
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 0x10) + 0x28))();
      uVar5 = DAT_007698c0;
      param_2 = (float)fVar7;
      uVar6 = (uint)(*(uint *)(iVar2 + 0xd0) < *(uint *)(iVar2 + 0xd4));
      if (*(uint *)(iVar2 + 0xd0 + uVar6 * 4) < DAT_007698c0) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 0xd0 + uVar6 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(iVar2 + 200 + uVar6 * 4);
      if (pfVar1 != &param_1) {
        *pfVar1 = param_1;
      }
      uVar6 = (uint)(*(uint *)(iVar2 + 0xe0) < *(uint *)(iVar2 + 0xe4));
      if (*(uint *)(iVar2 + 0xe0 + uVar6 * 4) < uVar5) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 0xe0 + uVar6 * 4) = uVar5;
      }
      pfVar1 = (float *)(iVar2 + 0xd8 + uVar6 * 4);
      if (pfVar1 != &param_2) {
        *pfVar1 = param_2;
      }
      iVar2 = *(int *)((int)this + 0x10);
      fVar4 = *(float *)(iVar2 + 0x5c + (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68)) * 4
                        );
      iVar2 = *(int *)((int)this + 0xc);
      uVar6 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar6 * 4) < uVar5) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 100 + uVar6 * 4) = uVar5;
      }
      pfVar1 = (float *)(iVar2 + 0x5c + uVar6 * 4);
      if (pfVar1 != &param_1) {
        *pfVar1 = fVar4;
      }
    }
    iVar2 = *(int *)((int)this + 4);
    if (iVar2 != 0) {
      uVar3 = *(undefined4 *)(*(int *)((int)this + 8) + 0x18);
      *(char *)(iVar2 + 0x18) = (char)uVar3;
      *(char *)(iVar2 + 0x1b) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x1a) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x19) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x28) = (float)*(byte *)(iVar2 + 0x1b) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 8) + 0x1c);
      iVar2 = *(int *)((int)this + 4);
      *(char *)(iVar2 + 0x1c) = (char)uVar3;
      *(char *)(iVar2 + 0x1f) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x1e) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x1d) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x2c) = (float)*(byte *)(iVar2 + 0x1f) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 8) + 0x20);
      iVar2 = *(int *)((int)this + 4);
      *(char *)(iVar2 + 0x23) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x20) = (char)uVar3;
      *(char *)(iVar2 + 0x22) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x21) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x30) = (float)*(byte *)(iVar2 + 0x23) * 0.003921569;
      uVar3 = *(undefined4 *)(*(int *)((int)this + 8) + 0x24);
      iVar2 = *(int *)((int)this + 4);
      *(char *)(iVar2 + 0x27) = (char)((uint)uVar3 >> 0x18);
      *(char *)(iVar2 + 0x26) = (char)((uint)uVar3 >> 0x10);
      *(char *)(iVar2 + 0x24) = (char)uVar3;
      *(char *)(iVar2 + 0x25) = (char)((uint)uVar3 >> 8);
      *(float *)(iVar2 + 0x34) = (float)*(byte *)(iVar2 + 0x27) * 0.003921569;
      FUN_00564870(*(int *)((int)this + 4),-1);
      iVar2 = *(int *)((int)this + 4);
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 8) + 0x24))();
      param_1 = (float)fVar7;
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 8) + 0x28))();
      uVar5 = DAT_007698c0;
      param_2 = (float)fVar7;
      uVar6 = (uint)(*(uint *)(iVar2 + 0xd0) < *(uint *)(iVar2 + 0xd4));
      if (*(uint *)(iVar2 + 0xd0 + uVar6 * 4) < DAT_007698c0) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 0xd0 + uVar6 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(iVar2 + 200 + uVar6 * 4);
      if (pfVar1 != &param_1) {
        *pfVar1 = param_1;
      }
      uVar6 = (uint)(*(uint *)(iVar2 + 0xe0) < *(uint *)(iVar2 + 0xe4));
      if (*(uint *)(iVar2 + 0xe0 + uVar6 * 4) < uVar5) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 0xe0 + uVar6 * 4) = uVar5;
      }
      pfVar1 = (float *)(iVar2 + 0xd8 + uVar6 * 4);
      if (pfVar1 != &param_2) {
        *pfVar1 = param_2;
      }
      (**(code **)(**(int **)((int)this + 4) + 0x48))
                (*(byte *)(*(int *)((int)this + 8) + 0x1f8) & 1);
      iVar2 = *(int *)((int)this + 8);
      fVar4 = *(float *)(iVar2 + 0x5c + (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68)) * 4
                        );
      iVar2 = *(int *)((int)this + 4);
      uVar6 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
      if (*(uint *)(iVar2 + 100 + uVar6 * 4) < DAT_007698c0) {
        uVar6 = 1 - uVar6;
        *(uint *)(iVar2 + 100 + uVar6 * 4) = DAT_007698c0;
      }
      pfVar1 = (float *)(iVar2 + 0x5c + uVar6 * 4);
      if (pfVar1 != &param_1) {
        *pfVar1 = fVar4;
      }
    }
    *(undefined4 *)((int)this + 0x34) = 1;
    if (*(int *)((int)this + 0x1c8) == 2) {
      FUN_005520a0(0,0);
    }
  }
  return;
}

