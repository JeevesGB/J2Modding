// FUN_005489b5 at 005489b5

void FUN_005489b5(undefined1 *param_1,short param_2,undefined2 *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28 [8];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (param_2 != 0) {
    memset(param_1,0,(int)param_2);
    local_30 = 0;
    local_2c = 0;
    puVar4 = local_28;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    iVar2 = Ordinal_5267(0,1,&local_30);
    if (iVar2 == 0) {
      cVar1 = FUN_0053c165(local_30,local_2c);
      uVar3 = 0;
      do {
        if ((&DAT_004054e0)[uVar3 * 2] == cVar1) {
          *param_1 = (&UNK_004054e1)[uVar3 * 2];
          goto LAB_00548a30;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x2b);
    }
    *param_1 = 0x3f;
LAB_00548a30:
    *param_3 = 1;
  }
  FUN_0045228a();
  return;
}

