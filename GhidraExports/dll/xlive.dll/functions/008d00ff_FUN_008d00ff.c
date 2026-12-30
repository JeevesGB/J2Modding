// FUN_008d00ff at 008d00ff

void FUN_008d00ff(short *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  bool bVar4;
  
  puVar3 = param_2;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uVar2 = 0;
  bVar4 = false;
  if (*param_1 != 0) {
    do {
      if ((!bVar4) || (*param_1 != 0x20)) {
        bVar4 = *param_1 == 0x20;
        *(short *)((int)param_2 + uVar2 * 2) = *param_1;
        uVar2 = uVar2 + 1;
        if (0xe < uVar2) break;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    if (bVar4) {
      *(undefined2 *)((int)param_2 + uVar2 * 2 + -2) = 0;
    }
  }
  return;
}

