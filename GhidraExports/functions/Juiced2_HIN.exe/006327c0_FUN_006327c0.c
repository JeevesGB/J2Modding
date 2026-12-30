// FUN_006327c0 at 006327c0

undefined4 __fastcall FUN_006327c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  float fVar3;
  
  if (*(uint *)(param_1 + 0x158) < DAT_007a0d34) {
    *(uint *)(param_1 + 0x158) = DAT_007a0d34;
    FUN_0062b1d0();
  }
  if (*(int *)(param_1 + 0x1f8) == 0) {
    uVar2 = (**(code **)(**(int **)(param_1 + 500) + 0x10))("g_fStartAlphaMul");
    *(undefined4 *)(param_1 + 0x1f8) = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 500) + 0x10))("g_fAlphaMulStep");
    *(undefined4 *)(param_1 + 0x1fc) = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 500) + 0x10))("g_USub");
    *(undefined4 *)(param_1 + 0x200) = uVar2;
    uVar2 = (**(code **)(**(int **)(param_1 + 500) + 0x10))("g_UMul");
    *(undefined4 *)(param_1 + 0x204) = uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x1d4);
  if (0 < iVar1) {
    uVar2 = *(undefined4 *)(param_1 + 0x200);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(uVar2,0);
    fVar3 = *(float *)(param_1 + 0x204);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(fVar3,unaff_ESI);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(*(undefined4 *)(param_1 + 0x1f8),uVar2);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(*(undefined4 *)(param_1 + 0x1fc),1.0 - fVar3);
    FUN_005da770(*(int *)(*(int *)(param_1 + 0x148) + 0xc4),0);
    FUN_006a1800(0,iVar1 * 2);
  }
  iVar1 = *(int *)(param_1 + 0x1d4);
  if (0 < 0x1fe - iVar1) {
    fVar3 = (float)iVar1;
    if (iVar1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))
              (*(undefined4 *)(param_1 + 0x200),fVar3 * 0.001953125);
    uVar2 = *(undefined4 *)(param_1 + 0x204);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(uVar2,unaff_ESI);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(*(undefined4 *)(param_1 + 0x1f8),0);
    (**(code **)(**(int **)(param_1 + 500) + 0x1c))(*(undefined4 *)(param_1 + 0x1fc),uVar2);
    FUN_005da770(*(int *)(*(int *)(param_1 + 0x148) + 0xc4),0);
    FUN_006a1800(*(int *)(param_1 + 0x1d4) * 2 + 2,(0x1fe - iVar1) * 2);
    return 1;
  }
  return 1;
}

