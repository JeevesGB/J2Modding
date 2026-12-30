// FUN_00679400 at 00679400

void __thiscall FUN_00679400(void *this,int param_1)

{
  int *piVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  
  if (*(int *)(in_EAX + 0x28) == 0) {
    *(int *)(in_EAX + 0x28) = param_1;
  }
  uVar2 = FUN_00691ac0(this,(undefined4 *)(in_EAX + 8));
  *(undefined4 *)(param_1 + 0x7c) = uVar2;
  iVar3 = *(int *)(in_EAX + 0x20);
  if (*(int *)(in_EAX + 0x1c) == *(int *)(in_EAX + 0x18) + iVar3 * 4) {
    uVar4 = ((uint)(iVar3 * 3) >> 1) + 1;
    if (iVar3 == 0) {
      uVar4 = 1;
    }
    FUN_005ceab0(uVar4);
  }
  piVar1 = *(int **)(in_EAX + 0x1c);
  *(int **)(in_EAX + 0x1c) = piVar1 + 1;
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
  }
  ppuVar5 = &PTR_s_Bip01_Head_00796778;
  puVar6 = (undefined4 *)(in_EAX + 0x3c);
  do {
    iVar3 = __stricmp((char *)(param_1 + 0x3c),*ppuVar5);
    if (iVar3 == 0) {
      *puVar6 = *(undefined4 *)(param_1 + 0x7c);
    }
    ppuVar5 = ppuVar5 + 1;
    puVar6 = puVar6 + 1;
  } while ((int)ppuVar5 < 0x796794);
  return;
}

