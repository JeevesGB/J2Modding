// FUN_006b3b87 at 006b3b87

undefined4 __cdecl FUN_006b3b87(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = **(uint **)(param_1 + 0xc);
  if ((uVar1 & 1) == 0) {
    return 0xfffffffd;
  }
  iVar2 = (uVar1 * 2 + 4 & 8) + uVar1;
  iVar2 = (2 - iVar2 * uVar1) * iVar2;
  iVar2 = (2 - iVar2 * uVar1) * iVar2;
  *param_2 = -((2 - iVar2 * uVar1) * iVar2) & 0xfffffff;
  return 0;
}

