// FUN_00878451 at 00878451

void __fastcall FUN_00878451(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined1 local_10c [260];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  iVar2 = FUN_00875ebc();
  iVar3 = FUN_008783fc();
  if ((iVar3 < 0) || (iVar3 = FUN_00942c3e(*(undefined4 *)(param_1 + 0xc),0), iVar3 < 0))
  goto LAB_0087859a;
  iVar3 = FUN_00875fe3();
  if (iVar3 == 0) {
    if ((*(int *)(param_1 + 0x14) == 0) &&
       (iVar3 = FUN_009c37fc(*(undefined4 *)(param_1 + 4),(int *)(param_1 + 0x14),100,0xffffffff),
       iVar3 < 0)) goto LAB_0087859a;
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar3 = FUN_00543191(0x164);
      if (iVar3 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = FUN_0087810a();
      }
      *(int *)(param_1 + 0x18) = iVar3;
      if (iVar3 == 0) goto LAB_0087859a;
      *(undefined1 *)(iVar3 + 0x3c) = 1;
      *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x3d) = 1;
    }
    uVar1 = FUN_0053c165(*(undefined4 *)(iVar2 + 0x60),*(undefined4 *)(iVar2 + 100));
    memset(local_10c,0,0x104);
    FUN_00547ca0(local_10c,0x104,PTR_s__xedl_ProfileInfo__d_CodeOfCondu_00a692a4,uVar1);
    FUN_009c4d83(0xb,local_10c);
    iVar2 = FUN_009c3acd(*(undefined4 *)(param_1 + 0x18));
    if ((-1 < iVar2) || (iVar2 == -0x7ffffff6)) {
      piVar4 = (int *)FUN_00875ebc();
      (**(code **)(*piVar4 + 4))(1);
      goto LAB_0087859a;
    }
    iVar3 = FUN_00876499(0x17);
  }
  else {
    iVar3 = iVar3 + 2;
  }
  FUN_00883e75(*(undefined4 *)(param_1 + 8),iVar3);
LAB_0087859a:
  FUN_0045228a();
  return;
}

