// FUN_00885a20 at 00885a20

int __fastcall FUN_00885a20(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  piVar1 = (int *)(param_1 + 0x2244);
  if (*piVar1 == 0) {
    local_8 = FUN_00543057(0x20000000,0x7540,piVar1);
    if (local_8 < 0) {
      return local_8;
    }
    memset((void *)*piVar1,0,0x7540);
  }
  else {
    local_8 = 0;
  }
  if (-1 < local_8) {
    uVar3 = 2;
    if (((*(byte *)*piVar1 & 1) != 0) && (*(int *)((byte *)*piVar1 + 4) != 0)) {
      uVar3 = 3;
    }
    iVar2 = *piVar1;
    local_8 = FUN_00539bfb(*(undefined1 *)(DAT_00a7900c + 0x6b8),uVar3,iVar2 + 8,30000,
                           *(undefined4 *)(iVar2 + 4),3,0,0,0,0,0,0,iVar2);
  }
  return local_8;
}

