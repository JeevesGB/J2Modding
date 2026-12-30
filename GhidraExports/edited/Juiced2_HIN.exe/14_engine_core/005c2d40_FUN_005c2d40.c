// FUN_005c2d40 at 005c2d40

void __thiscall
FUN_005c2d40(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,
            undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  float in_XMM0_Da;
  
  iVar2 = *(int *)((int)this + 0x134) - *(int *)((int)this + 0x130);
  iVar1 = iVar2 >> 0x1f;
  iVar2 = iVar2 / 0x30 + iVar1;
  uVar4 = (uint)in_XMM0_Da;
  uVar5 = (uint)(in_XMM0_Da + 1.0);
  iVar1 = -iVar1;
  if (*(int *)((int)this + 300) == 0) {
    uVar4 = uVar4 % (uint)(iVar1 + iVar2);
    uVar3 = uVar5 % (uint)((*(int *)((int)this + 0x134) - *(int *)((int)this + 0x130)) / 0x30);
  }
  else {
    uVar3 = iVar2 + -1 + iVar1;
    if ((int)uVar4 < 0) {
      uVar4 = 0;
    }
    else if ((int)uVar3 < (int)uVar4) {
      uVar4 = uVar3;
    }
    uVar3 = (*(int *)((int)this + 0x134) - *(int *)((int)this + 0x130)) / 0x30 - 1;
    if ((int)uVar5 < 0) {
      uVar3 = 0;
    }
    else if ((int)uVar5 <= (int)uVar3) {
      uVar3 = uVar5;
    }
  }
  iVar2 = uVar4 * 0x30;
  iVar1 = *(int *)((int)this + 0x130) + iVar2;
  *param_1 = *(undefined4 *)(*(int *)((int)this + 0x130) + iVar2);
  param_1[1] = *(undefined4 *)(iVar1 + 4);
  param_1[2] = *(undefined4 *)(iVar1 + 8);
  iVar1 = iVar2 + 0x20 + *(int *)((int)this + 0x130);
  *param_2 = *(undefined4 *)(iVar2 + 0x20 + *(int *)((int)this + 0x130));
  param_2[1] = *(undefined4 *)(iVar1 + 4);
  param_2[2] = *(undefined4 *)(iVar1 + 8);
  iVar2 = uVar3 * 0x30;
  iVar1 = iVar2 + 0x10 + *(int *)((int)this + 0x130);
  *param_3 = *(undefined4 *)(iVar2 + 0x10 + *(int *)((int)this + 0x130));
  param_3[1] = *(undefined4 *)(iVar1 + 4);
  param_3[2] = *(undefined4 *)(iVar1 + 8);
  iVar1 = *(int *)((int)this + 0x130) + iVar2;
  *param_4 = *(undefined4 *)(*(int *)((int)this + 0x130) + iVar2);
  param_4[1] = *(undefined4 *)(iVar1 + 4);
  param_4[2] = *(undefined4 *)(iVar1 + 8);
  return;
}

