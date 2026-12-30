// FUN_009b9f5c at 009b9f5c

undefined4 __thiscall FUN_009b9f5c(int *param_1,uint *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1[2] == 0) {
    puVar1 = (undefined4 *)param_1[4];
    if (puVar1 == (undefined4 *)param_1[1]) {
      uVar2 = param_1[1] - *param_1 >> 3;
      if (uVar2 < 0x10) {
        iVar3 = 0x10;
      }
      else {
        iVar3 = uVar2 + (uVar2 >> 2);
      }
      iVar3 = FUN_009b9eab(iVar3);
      if (iVar3 == 0) {
        return 0x8007000e;
      }
      puVar1 = (undefined4 *)param_1[4];
      *(undefined1 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
    }
    else {
      *(undefined1 *)(puVar1 + 1) = 0;
      *puVar1 = 0;
    }
    param_1[4] = param_1[4] + 8;
  }
  else {
    puVar1 = (undefined4 *)FUN_009b9e05();
  }
  *param_2 = (int)puVar1 - *param_1 >> 3 | (uint)*(byte *)(puVar1 + 1) << 0x18 | param_1[5];
  return 0;
}

