// FUN_007bf090 at 007bf090

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */

undefined4 FUN_007bf090(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
  if (iVar6 == 0) {
    FUN_00762a94(0x14,0x82,0x44,s___ssl_s3_clnt_c_00c8ac3c,0x8f7);
  }
  else {
    uVar2 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x348) + 0xc);
    if ((uVar2 & 0x3800) != 0) {
      return 1;
    }
    iVar3 = *(int *)(iVar6 + 0x3c);
    puVar1 = (undefined4 *)(iVar6 + 0xc + *(int *)(iVar6 + 4) * 8);
    uVar4 = FUN_00763da7(*puVar1);
    uVar5 = FUN_00832a48(*puVar1,uVar4);
    FUN_00762fb8(uVar4);
    if (((uVar2 & 0x100) == 0) || (((byte)uVar5 & 0x11) == 0x11)) {
      if (((uVar2 & 1) == 0) || ((((byte)uVar5 & 0x21) == 0x21 || (iVar3 != 0)))) {
        if (((*(byte *)(*(int *)(*(int *)(param_1 + 0x58) + 0x348) + 0x10) & 2) == 0) ||
           ((uVar5 & 0x1000) != 0)) {
          return 1;
        }
        if ((uVar2 & 1) == 0) {
          uVar7 = 0x964;
          uVar4 = 0xfa;
        }
        else {
          if ((iVar3 != 0) &&
             (iVar6 = FUN_007645d5(iVar3),
             iVar6 * 8 <=
             (int)((-(uint)((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x348) + 0x10) & 8) != 0)
                   & 0xfffffe00) + 0x400))) {
            return 1;
          }
          uVar7 = 0x951;
          uVar4 = 0xa7;
        }
      }
      else {
        uVar7 = 0x930;
        uVar4 = 0xa9;
      }
    }
    else {
      uVar7 = 0x922;
      uVar4 = 0xaa;
    }
    FUN_00762a94(0x14,0x82,uVar4,s___ssl_s3_clnt_c_00c8ac3c,uVar7);
    FUN_007c277f(param_1,2,0x28);
  }
  return 0;
}

