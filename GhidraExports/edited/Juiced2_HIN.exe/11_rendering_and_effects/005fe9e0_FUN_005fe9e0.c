// FUN_005fe9e0 at 005fe9e0

void FUN_005fe9e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  int unaff_ESI;
  
  iVar1 = *param_1;
  if (iVar1 != *(int *)(unaff_ESI + 0x460)) {
    if (iVar1 != 0) {
      InterlockedExchangeAdd((LONG *)(iVar1 + 4),0x4000);
    }
    iVar1 = *(int *)(unaff_ESI + 0x460);
    *(int *)(unaff_ESI + 0x460) = *param_1;
    if (iVar1 != 0) {
      FUN_0056f130();
    }
  }
  *(undefined4 *)(unaff_ESI + 0x464) = param_2;
  DVar2 = GetCurrentThreadId();
  *(DWORD *)(unaff_ESI + 0x450) = DVar2;
  uVar3 = 0;
  do {
    *(undefined4 *)(uVar3 + 0x624 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0x62c + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0x634 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(int *)(uVar3 + 0x61c + *(int *)(unaff_ESI + 0x460)) = *(int *)(unaff_ESI + 0x460) + 8;
    *(undefined4 *)(uVar3 + 0x7c8 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 2000 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0x7d8 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(int *)(uVar3 + 0x7c0 + *(int *)(unaff_ESI + 0x460)) = *(int *)(unaff_ESI + 0x460) + 8;
    *(undefined4 *)(uVar3 + 0x96c + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0x974 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0x97c + *(int *)(unaff_ESI + 0x460)) = 1;
    *(int *)(uVar3 + 0x964 + *(int *)(unaff_ESI + 0x460)) = *(int *)(unaff_ESI + 0x460) + 8;
    *(undefined4 *)(uVar3 + 0xb10 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0xb18 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(undefined4 *)(uVar3 + 0xb20 + *(int *)(unaff_ESI + 0x460)) = 1;
    *(int *)(uVar3 + 0xb08 + *(int *)(unaff_ESI + 0x460)) = *(int *)(unaff_ESI + 0x460) + 8;
    uVar3 = uVar3 + 0x690;
  } while (uVar3 < 0x34800);
  return;
}

