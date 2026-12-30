// FUN_00486056 at 00486056

void FUN_00486056(float param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  float fVar9;
  float local_c;
  float local_8;
  
  *(undefined4 *)(in_EAX + 500) = 0;
  *(undefined4 *)(in_EAX + 0x1f8) = 0;
  puVar7 = *(undefined4 **)(in_EAX + 0x1e4);
  local_c = 1e+09;
  fVar9 = -1e+09;
  local_8 = -1e+09;
  for (; puVar7 != *(undefined4 **)(in_EAX + 0x1e8); puVar7 = puVar7 + 1) {
    uVar1 = *puVar7;
    FUN_0048bfc8();
    if (fVar9 <= 0.0) {
      if ((fVar9 < 0.0) && (local_8 < fVar9)) {
        *(undefined4 *)(in_EAX + 0x1f8) = uVar1;
        local_8 = fVar9;
      }
    }
    else if (fVar9 < local_c) {
      *(undefined4 *)(in_EAX + 500) = uVar1;
      local_c = fVar9;
    }
  }
  if (((*(int *)(in_EAX + 0x1f8) != 0) && (*(int *)(*(int *)(in_EAX + 0x1f8) + 0x20) == 0)) &&
     (DAT_0078bad0 < local_8)) {
    *(float *)(in_EAX + 0x158) = param_1 * 2.0 + *(float *)(in_EAX + 0x158);
  }
  piVar2 = *(int **)(in_EAX + 0x1e8);
  piVar6 = *(int **)(in_EAX + 0x1e4);
  if (piVar6 != piVar2) {
    iVar3 = 0;
    iVar8 = (int)piVar2 - (int)piVar6 >> 2;
    for (iVar5 = iVar8; iVar5 != 1; iVar5 = iVar5 >> 1) {
      iVar3 = iVar3 + 1;
    }
    FUN_0048065e(piVar6,piVar2,0,iVar3 * 2,FUN_00486047);
    if (iVar8 < 0x11) {
      FUN_00499fae(piVar6,piVar2);
    }
    else {
      piVar4 = piVar6 + 0x10;
      FUN_00499fae(piVar6,piVar4);
      for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
        iVar5 = *piVar4;
        fVar9 = *(float *)(iVar5 + 0x1c);
        piVar6 = piVar4;
        while( true ) {
          iVar3 = piVar6[-1];
          if (*(float *)(iVar3 + 0x1c) <= fVar9) break;
          *piVar6 = iVar3;
          piVar6 = piVar6 + -1;
        }
        *piVar6 = iVar5;
      }
    }
  }
  return;
}

