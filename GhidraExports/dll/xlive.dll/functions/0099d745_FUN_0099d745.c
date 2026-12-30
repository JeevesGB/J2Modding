// FUN_0099d745 at 0099d745

int __fastcall FUN_0099d745(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  int *local_8;
  
  piVar1 = (int *)*param_1;
  local_8 = param_1;
  iVar3 = (**(code **)(*piVar1 + 8))(0,piVar1[1],piVar1[2],&local_8);
  if (-1 < iVar3) {
    if (*(int **)(*param_1 + 8) == local_8) {
      puVar2 = *(uint **)(*param_1 + 4);
      uVar4 = *puVar2;
      if (*(char *)((int)param_1 + 5) != '\0') {
        uVar4 = uVar4 >> 0x18 | (uVar4 & 0xff0000) >> 8 | (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
      }
      if (uVar4 == 0x58444246) {
        uVar4 = puVar2[1];
        if (*(char *)((int)param_1 + 5) != '\0') {
          uVar4 = (uVar4 & 0xff00) << 8 | uVar4 << 0x18;
        }
        if ((ushort)(uVar4 >> 0x10) < 2) {
          return iVar3;
        }
      }
    }
    iVar3 = -0x7fffbffb;
  }
  return iVar3;
}

