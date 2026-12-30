// FUN_0058c210 at 0058c210

/* WARNING: Type propagation algorithm not settling */

void FUN_0058c210(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_d4 [2];
  undefined1 local_cc [8];
  undefined **local_c4;
  undefined4 local_c0 [16];
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  
  iVar1 = Ordinal_5300(0x21,0,in_EAX,param_4,local_cc,&local_7c,0,param_1 + 0xf4);
  if (iVar1 != 0) {
    FUN_004320d2();
  }
  local_c4 = jet::Network::User::vftable;
  local_c0[0] = 0;
  local_c0[1] = 0;
  FUN_00591550((int)&local_c4);
  iVar1 = Ordinal_5265(*(undefined4 *)(local_80 * 0x50 + DAT_007adba4),0xfe,local_d4);
  if ((iVar1 == 0) && (local_d4[0] != 0)) {
    Ordinal_5277(0,0x800b,0xffffffff);
    iVar1 = Ordinal_5300(0x23,0,in_EAX != 0,2 - (uint)(in_EAX != 0),local_cc,&local_7c,0,
                         (undefined4 *)(param_1 + 0xf8));
    if (iVar1 != 0) {
      FUN_004320d2();
    }
    *(undefined4 *)(param_1 + 0xfc) = local_7c;
    *(undefined4 *)(param_1 + 0x100) = local_78;
    local_d4[0] = 1;
    local_d4[1] = 0;
    iVar1 = Ordinal_5327(*(undefined4 *)(param_1 + 0xf8),1,local_d4 + 1,local_d4,0);
    if (iVar1 != 0) {
      FUN_004320d2();
    }
    local_c4 = (undefined **)0x1;
    puVar2 = (undefined4 *)FUN_00589da0(param_3);
    puVar3 = local_c0;
    for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    iVar1 = Ordinal_69((undefined4 *)(param_1 + 0xfc),&local_c4,0x40,0,5);
    if (iVar1 != 0) {
      FUN_004320d2();
    }
  }
  return;
}

