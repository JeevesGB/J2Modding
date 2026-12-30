// FUN_00521ea1 at 00521ea1

/* WARNING: Removing unreachable block (ram,0x00521f0f) */
/* WARNING: Removing unreachable block (ram,0x00521f16) */
/* WARNING: Removing unreachable block (ram,0x00521f1f) */
/* WARNING: Removing unreachable block (ram,0x00521ed0) */
/* WARNING: Removing unreachable block (ram,0x00521f43) */

void FUN_00521ea1(int param_1,uint param_2)

{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x18) != param_2) {
    FUN_0049902b();
    FUN_0049902b();
    uVar1 = 0;
    if (*(int *)(param_1 + 0x18) != 0) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + uVar1 * 4) = 0;
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)(param_1 + 0x18));
    }
    if (param_2 < *(uint *)(param_1 + 0xc)) {
      *(uint *)(param_1 + 0xc) = param_2;
    }
  }
  return;
}

