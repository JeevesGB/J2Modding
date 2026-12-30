// FUN_0060c100 at 0060c100

uint __fastcall FUN_0060c100(byte *param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(int *)param_2 * 8 + 4;
  uVar1 = *(int *)param_1 * 8 + 4;
  if (uVar2 != uVar1) {
    return (uint)(uVar2 < uVar1);
  }
  for (; 3 < uVar2; uVar2 = uVar2 - 4) {
    if (*(int *)param_2 != *(int *)param_1) goto LAB_0060c13b;
    param_1 = param_1 + 4;
    param_2 = param_2 + 4;
  }
  if (uVar2 != 0) {
LAB_0060c13b:
    iVar3 = (uint)*param_2 - (uint)*param_1;
    if (iVar3 == 0) {
      if (uVar2 == 1) {
        return 0;
      }
      iVar3 = (uint)param_2[1] - (uint)param_1[1];
      if (iVar3 == 0) {
        if (uVar2 == 2) {
          return 0;
        }
        iVar3 = (uint)param_2[2] - (uint)param_1[2];
        if (iVar3 == 0) {
          if (uVar2 == 3) {
            return 0;
          }
          iVar3 = (uint)param_2[3] - (uint)param_1[3];
          if (iVar3 == 0) {
            return 0;
          }
        }
      }
    }
    if (iVar3 < 1) {
      return 0xffffff01;
    }
  }
  return 0;
}

