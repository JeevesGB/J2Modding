// FUN_008e71d1 at 008e71d1

void FUN_008e71d1(int *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int local_210;
  int local_20c;
  undefined1 local_208 [508];
  undefined2 local_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  if (*param_1 == 0xfe) {
    local_210 = param_1[2];
    local_20c = param_1[3];
    if (local_210 == 0 && local_20c == 0) goto LAB_008e7210;
  }
  else {
    iVar3 = FUN_0053bdeb(*param_1,2,&local_210);
    if (iVar3 < 0) goto LAB_008e7210;
  }
  if (param_1[9] != 0) {
    uVar2 = FUN_00973cfe(0xf);
    iVar3 = param_1[4];
    if (iVar3 == 1) {
      if (((undefined4 *)param_1[5] == (undefined4 *)0x0) || (param_1[6] != 4)) goto LAB_008e7210;
      iVar3 = FUN_00547c82(local_208,0xff,L"//xestats/u:%016I64x/%08x/%08x",local_210,local_20c,
                           uVar2,*(undefined4 *)param_1[5]);
    }
    else if (iVar3 == 2) {
      if ((((param_1[5] != 0) || (param_1[6] != 0)) ||
          (psVar1 = (short *)param_1[7], psVar1 == (short *)0x0)) || (*psVar1 == 0))
      goto LAB_008e7210;
      iVar3 = FUN_00547c82(local_208,0xff,L"//title.%08x/t:%08x/%ls",uVar2,uVar2,psVar1);
    }
    else {
      if (((iVar3 != 3) || (param_1[5] != 0)) ||
         ((param_1[6] != 0 ||
          ((psVar1 = (short *)param_1[7], psVar1 == (short *)0x0 || (*psVar1 == 0))))))
      goto LAB_008e7210;
      iVar3 = FUN_00547c82(local_208,0xff,L"//tuser.%08x/u:%016I64x/%08x/%ls",uVar2,local_210,
                           local_20c,uVar2,psVar1);
    }
    local_c = 0;
    uVar4 = iVar3 + 1;
    if (((void *)param_1[8] != (void *)0x0) && (uVar4 <= *(uint *)param_1[9])) {
      memcpy((void *)param_1[8],local_208,uVar4 * 2);
    }
    if ((uint *)param_1[9] != (uint *)0x0) {
      *(uint *)param_1[9] = uVar4;
    }
  }
LAB_008e7210:
  FUN_0045228a();
  return;
}

