// FUN_0047f97c at 0047f97c

void __fastcall FUN_0047f97c(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  uint in_EAX;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  uint local_c;
  uint local_8;
  
  if (in_EAX == 0) {
    FUN_0047f3c9();
  }
  else if ((uint)param_1[2] < in_EAX) {
    puVar3 = (undefined4 *)FUN_00401086(in_EAX * 0xc);
    uVar4 = (param_1[1] - *param_1) / 0xc;
    if (*param_1 != 0) {
      puVar1 = puVar3;
      uVar2 = uVar4;
      if (in_EAX <= uVar4) {
        uVar2 = in_EAX;
      }
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        if (puVar1 != (undefined4 *)0x0) {
          FUN_004802a5(puVar1);
        }
        puVar1 = puVar1 + 3;
      }
      local_c = 0;
      if ((param_1[1] - *param_1) / 0xc != 0) {
        iVar5 = 0;
        do {
          if (*(int *)(iVar5 + *param_1) != 0) {
            FUN_0056e3b0(*(int *)(iVar5 + *param_1));
          }
          local_c = local_c + 1;
          iVar5 = iVar5 + 0xc;
        } while (local_c < (uint)((param_1[1] - *param_1) / 0xc));
      }
      FUN_0056e3b0(*param_1);
    }
    *param_1 = (int)puVar3;
    param_1[1] = (int)(puVar3 + uVar4 * 3);
    param_1[2] = in_EAX;
  }
  else {
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0xc)) {
      iVar5 = in_EAX * 0xc;
      local_8 = in_EAX;
      do {
        if (*(int *)(iVar5 + *param_1) != 0) {
          FUN_0056e3b0(*(int *)(iVar5 + *param_1));
        }
        local_8 = local_8 + 1;
        iVar5 = iVar5 + 0xc;
      } while (local_8 < (uint)((param_1[1] - *param_1) / 0xc));
    }
    if (in_EAX < (uint)((param_1[1] - *param_1) / 0xc)) {
      param_1[1] = in_EAX * 0xc + *param_1;
    }
  }
  return;
}

