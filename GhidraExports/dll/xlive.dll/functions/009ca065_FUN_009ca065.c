// FUN_009ca065 at 009ca065

int __fastcall FUN_009ca065(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x34) != 0) {
    return 1;
  }
  if (*(uint *)(param_1 + 0x24) <= *(uint *)(param_1 + 0x28)) {
    *(undefined4 *)(param_1 + 0x28) = 0;
  }
  iVar1 = FUN_00501174(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                       *(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 0x24),param_1 + 0x18,
                       *(undefined4 *)(param_1 + 0x28),FUN_009c9fd5,*(undefined4 *)(param_1 + 0x14))
  ;
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 + 0x34) = 1;
  }
  return iVar1;
}

