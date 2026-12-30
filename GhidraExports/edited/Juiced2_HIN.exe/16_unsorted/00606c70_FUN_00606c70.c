// FUN_00606c70 at 00606c70

undefined4 FUN_00606c70(undefined4 param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int *piVar3;
  int unaff_ESI;
  uint uVar4;
  bool bVar5;
  
  iVar1 = *in_EAX;
  iVar2 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
  if (DAT_007a0e14 != iVar2) {
    piVar3 = *(int **)(*(int *)(*(int *)(*(int *)(iVar1 + 8) + 8) + 0x7a0) + 8);
    (**(code **)(*piVar3 + 0x15c))(piVar3,iVar2);
    DAT_007a0e14 = *(int *)(*(int *)(*(int *)(iVar1 + 0xc) + 4) + 8);
  }
  FUN_005da770(param_2,0);
  if (param_5 == 3) {
    param_3 = param_3 * 6 >> 2;
  }
  uVar4 = param_3 * param_4;
  bVar5 = DAT_007a0dd8 < uVar4;
  **(undefined4 **)(unaff_ESI + 8) = 1;
  if (bVar5) {
    DAT_007a0dd8 = uVar4;
    if (DAT_007a0dd4 != 0) {
      FUN_0056e3b0(DAT_007a0dd4);
    }
    piVar3 = FUN_00571db0();
    DAT_007a0dd4 = FUN_0056e300(uVar4,0x10,0,0,piVar3);
  }
  *(int *)(*(int *)(unaff_ESI + 8) + 4) = DAT_007a0dd4;
  *(uint *)(*(int *)(unaff_ESI + 8) + 8) = param_3;
  *(undefined4 *)(*(int *)(unaff_ESI + 8) + 0xc) = 0;
  *(int *)(*(int *)(unaff_ESI + 8) + 0x10) = param_4;
  *(int *)(*(int *)(unaff_ESI + 8) + 0x14) = param_5;
  if ((*(undefined4 **)(unaff_ESI + 8))[1] == 0) {
    **(undefined4 **)(unaff_ESI + 8) = 0;
  }
  return param_1;
}

