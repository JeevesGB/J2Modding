// FUN_0066ced0 at 0066ced0

void __thiscall FUN_0066ced0(void *this,undefined4 *param_1)

{
  int iVar1;
  int in_EAX;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)this;
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar1 * 0x30 + iVar5) {
    uVar3 = ((uint)(iVar1 * 3) >> 1) + 1;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    FUN_0066df00(uVar3);
  }
  iVar5 = ((in_EAX - iVar5) / 0x30) * 0x30;
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) + -0x30);
  if ((undefined4 *)(*(int *)this + iVar5) <= puVar4) {
    puVar2 = (undefined4 *)(*(int *)((int)this + 4) + 0x20);
    do {
      if (puVar2 != (undefined4 *)0x20) {
        puVar2[-8] = *puVar4;
        puVar2[-7] = puVar2[-0x13];
        puVar2[-6] = puVar2[-0x12];
        puVar2[-5] = puVar2[-0x11];
        puVar2[-4] = puVar2[-0x10];
        puVar2[-2] = puVar2[-0xe];
        puVar2[-1] = puVar2[-0xd];
        *puVar2 = puVar2[-0xc];
        puVar2[2] = puVar2[-10];
        puVar2[3] = puVar2[-9];
      }
      puVar4 = puVar4 + -0xc;
      puVar2 = puVar2 + -0xc;
    } while ((undefined4 *)(*(int *)this + iVar5) <= puVar4);
  }
  puVar4 = (undefined4 *)(*(int *)this + iVar5);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_1;
    puVar4[1] = param_1[1];
    puVar4[2] = param_1[2];
    puVar4[3] = param_1[3];
    puVar4[4] = param_1[4];
    puVar4[6] = param_1[6];
    puVar4[7] = param_1[7];
    puVar4[8] = param_1[8];
    puVar4[10] = param_1[10];
    puVar4[0xb] = param_1[0xb];
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x30;
  return;
}

