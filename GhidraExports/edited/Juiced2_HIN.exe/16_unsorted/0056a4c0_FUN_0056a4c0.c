// FUN_0056a4c0 at 0056a4c0

void __fastcall FUN_0056a4c0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_4;
  
  uVar3 = DAT_007698c0;
  uVar5 = 0;
  if (*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0xec) + uVar5 * 4);
      if (iVar2 != 0) {
        uVar4 = (uint)(*(uint *)(iVar2 + 100) < *(uint *)(iVar2 + 0x68));
        if (*(uint *)(iVar2 + 100 + uVar4 * 4) < uVar3) {
          uVar4 = 1 - uVar4;
          *(uint *)(iVar2 + 100 + uVar4 * 4) = uVar3;
        }
        puVar1 = (undefined4 *)(iVar2 + 0x5c + uVar4 * 4);
        if (puVar1 != &local_4) {
          *puVar1 = 0;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_2 + 0xf0) - *(int *)(param_2 + 0xec) >> 2));
  }
  return;
}

