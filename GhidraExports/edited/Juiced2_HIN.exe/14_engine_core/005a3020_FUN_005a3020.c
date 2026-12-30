// FUN_005a3020 at 005a3020

void FUN_005a3020(int param_1,uint param_2)

{
  short sVar1;
  bool bVar2;
  undefined4 *in_EAX;
  short *psVar3;
  uint uVar4;
  int iVar5;
  short local_8 [4];
  
  in_EAX[1] = *in_EAX;
  FUN_0059f820(param_2);
  uVar4 = 0;
  iVar5 = 0;
  bVar2 = false;
  if (param_2 != 0) {
    do {
      sVar1 = *(short *)(param_1 + uVar4 * 2);
      if (sVar1 == -1) {
        iVar5 = 0;
        bVar2 = false;
      }
      else {
        if (iVar5 == 3) {
          local_8[0] = local_8[1];
          local_8[1] = local_8[2];
          iVar5 = 2;
        }
        local_8[iVar5] = sVar1;
        if (iVar5 == 2) {
          if (((local_8[0] != local_8[1]) && (local_8[0] != local_8[2])) &&
             (local_8[1] != local_8[2])) {
            if (bVar2) {
              FUN_0059f7d0(local_8 + 1);
              psVar3 = local_8;
            }
            else {
              FUN_0059f7d0(local_8);
              psVar3 = local_8 + 1;
            }
            FUN_0059f7d0(psVar3);
            FUN_0059f7d0(local_8 + 2);
          }
          bVar2 = !bVar2;
        }
        iVar5 = iVar5 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

