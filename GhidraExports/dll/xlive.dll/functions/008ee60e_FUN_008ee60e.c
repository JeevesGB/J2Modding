// FUN_008ee60e at 008ee60e

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

DWORD FUN_008ee60e(int param_1,int *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  DWORD local_8;
  
  local_8 = 0;
  FUN_008ecf37();
  puVar1 = (undefined4 *)*param_2;
  if (puVar1 == (undefined4 *)0x0) {
LAB_008ee664:
    local_8 = 0x276d;
  }
  else {
    if (param_3 == 0) {
      if (puVar1[param_1 * 0x10 + 0x27a] == 0) goto LAB_008ee664;
      FUN_008ed3d6(param_1);
    }
    else {
      if (puVar1[param_1 * 0x10 + 0x27b] == 0) goto LAB_008ee664;
      iVar2 = FUN_008ed3f5(param_1);
      if (iVar2 == 0) {
        FUN_008f5177(param_1,0,0);
      }
    }
    if ((puVar1[param_1 * 0x10 + 0x27a] == 0) && (puVar1[param_1 * 0x10 + 0x27b] == 0)) {
      uVar4 = 0;
      piVar3 = puVar1 + 0x28b;
      do {
        if ((piVar3[-1] != 0) || (*piVar3 != 0)) break;
        uVar4 = uVar4 + 1;
        piVar3 = piVar3 + 0x10;
      } while (uVar4 < 4);
      if (uVar4 < 4) {
        FUN_008f5556(param_1,0,0);
      }
      else {
        FUN_0090371e(param_1,1,1);
        FUN_008f5556(param_1,1,0);
        *puVar1 = &PTR_FUN_0044f7d8;
        FUN_008ed31e();
        FUN_008caa29(puVar1);
        *param_2 = 0;
      }
    }
  }
  _DAT_00ab555c = 0;
  if ((local_8 != 0) && (param_3 != 0)) {
    SetLastError(local_8);
    local_8 = 0xffffffff;
  }
  return local_8;
}

