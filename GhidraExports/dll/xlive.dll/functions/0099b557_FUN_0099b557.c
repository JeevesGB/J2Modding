// FUN_0099b557 at 0099b557

void FUN_0099b557(int param_1,undefined4 param_2)

{
  int iVar1;
  uint *_Dst;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 local_440 [7];
  undefined4 local_424;
  int local_420;
  int local_41c;
  int local_418;
  int *local_414;
  int local_410;
  byte local_408;
  uint local_400;
  int local_3fc;
  undefined2 local_3f8 [504];
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  local_414 = (int *)0x0;
  local_41c = 0;
  local_418 = 0;
  local_420 = 0;
  iVar1 = FUN_0053bdeb(0,2,&local_41c);
  if ((iVar1 < 0) || ((local_41c == 0 && (local_418 == 0)))) goto LAB_0099b7ad;
  FUN_0099af69(param_2);
  local_420 = FUN_00543191(0x10);
  if ((local_420 == 0) || (iVar1 = FUN_00543057(0,0x1098,&local_414), iVar1 < 0)) goto LAB_0099b7ad;
  _Dst = (uint *)(local_414 + 0xb0);
  *local_414 = (param_1 != -0x1f82f) + 1;
  local_414[1] = local_41c;
  local_414[2] = local_418;
  local_414[3] = local_410;
  *(ushort *)(local_414 + 4) = (ushort)((uint)local_410 >> 0x10) & 0xfff;
  *(uint **)((int)local_414 + 0x12) = _Dst;
  if (local_408 < 6) {
    if ((local_408 == 5) || (local_408 < 2)) {
LAB_0099b6f9:
      *_Dst = local_400;
    }
    else if (local_408 < 4) {
LAB_0099b703:
      *_Dst = local_400;
      local_414[0xb1] = local_3fc;
    }
    else if (local_408 == 4) {
      if (local_400 < *(ushort *)(local_414 + 4)) {
        *(short *)(local_414 + 4) = (short)local_400;
      }
      uVar2 = 0;
      if ((*(ushort *)(local_414 + 4) & 0xfffe) != 0) {
        iVar1 = (int)local_3f8 - (int)_Dst;
        do {
          *(undefined2 *)_Dst = *(undefined2 *)(iVar1 + (int)_Dst);
          uVar2 = uVar2 + 1;
          _Dst = (uint *)((int)_Dst + 2);
        } while (uVar2 < *(ushort *)(local_414 + 4) >> 1);
      }
    }
  }
  else if (local_408 == 6) {
    if (local_400 < *(ushort *)(local_414 + 4)) {
      *(short *)(local_414 + 4) = (short)local_400;
    }
    memcpy(_Dst,local_3f8,(uint)*(ushort *)(local_414 + 4));
  }
  else {
    if (local_408 == 7) goto LAB_0099b703;
    if (local_408 == 0xff) goto LAB_0099b6f9;
  }
  puVar3 = local_440;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_424 = FUN_0097f07e(param_1,local_41c,local_418,0xd1c03ffe,0x24c85a5e,0,1,local_414,0x1098,
                           0x10,local_420,local_440);
  FUN_00992ad4(local_440,&local_424);
LAB_0099b7ad:
  FUN_005431b5(local_420);
  if (local_414 != (int *)0x0) {
    FUN_005430c2(local_414);
  }
  FUN_0045228a();
  return;
}

