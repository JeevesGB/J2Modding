// FUN_008b57bb at 008b57bb

void __fastcall FUN_008b57bb(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar1 = FUN_008b572e();
  iVar2 = DAT_00a7b31c;
  if (((-1 < iVar1) && (*(int *)(param_1 + 8) = DAT_00a7b31c, iVar2 != 0)) &&
     (iVar2 = FUN_009c9f3f(*(undefined4 *)(param_1 + 4),param_1 + 0x14), -1 < iVar2)) {
    if (*(int *)(*(int *)(param_1 + 8) + 0x848) == 0x10) {
      *(undefined4 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    if (*(int *)(param_1 + 0x1c) == 0) {
      FUN_00942c3e(*(undefined4 *)(param_1 + 100),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x68),0);
      FUN_00942c3e(*(undefined4 *)(param_1 + 0x60),1);
      FUN_0093accb(*(undefined4 *)(param_1 + 0x54),0xff);
    }
    FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0xc),100,0xffffffff);
    if (*(int *)(param_1 + 0xc) != 0) {
      iVar2 = *(int *)(param_1 + 8);
      iVar1 = *(int *)(iVar2 + 0x820);
      *(int *)(param_1 + 0x18) = iVar1;
      if (iVar1 != 0) {
        uVar3 = FUN_0053c165(*(undefined4 *)(iVar2 + 0x840),*(undefined4 *)(iVar2 + 0x844));
        StringCbPrintfA(local_10c,0x104,PTR_s__xedl_ProfileInfo__d_TermsOfUse__00a697ac,uVar3 & 0xff
                       );
        iVar2 = FUN_00543191(0x164);
        if (iVar2 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = FUN_0087810a();
        }
        *(int *)(param_1 + 0x10) = iVar2;
        if ((iVar2 != 0) && (iVar2 = FUN_009c4d83(0xb,local_10c), -1 < iVar2)) {
          *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x3c) = 1;
          *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x3d) = 1;
          iVar2 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x10));
          if (iVar2 == -0x7ffffff6) {
            iVar2 = 0;
          }
          if (-1 < iVar2) {
            FUN_00883e75(*(undefined4 *)(param_1 + 0x54),&DAT_00402c3c);
            FUN_00942c3e(*(undefined4 *)(param_1 + 0x58),1);
          }
        }
      }
    }
  }
  FUN_0045228a();
  return;
}

