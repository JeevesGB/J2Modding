// FUN_0076b309 at 0076b309

undefined4 FUN_0076b309(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 < 0) {
    return 0;
  }
  iVar3 = param_2 / 0x20;
  if (param_1[1] <= iVar3) {
    iVar1 = iVar3 + 1;
    piVar4 = param_1;
    if (param_1[2] < iVar1) {
      piVar4 = (int *)FUN_0076afcd(param_1,iVar1);
    }
    if (piVar4 == (int *)0x0) {
      return 0;
    }
    for (iVar5 = param_1[1]; iVar5 < iVar1; iVar5 = iVar5 + 1) {
      *(undefined4 *)(*param_1 + iVar5 * 4) = 0;
    }
    param_1[1] = iVar1;
  }
  puVar2 = (uint *)(*param_1 + iVar3 * 4);
  *puVar2 = *puVar2 | 1 << ((byte)(param_2 % 0x20) & 0x1f);
  return 1;
}

