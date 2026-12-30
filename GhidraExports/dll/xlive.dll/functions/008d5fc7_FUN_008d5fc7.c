// FUN_008d5fc7 at 008d5fc7

void __fastcall FUN_008d5fc7(int param_1)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int iStack_10;
  int iStack_c;
  uint local_8;
  
  local_8 = DAT_00a647e0 ^ (uint)&stack0xfffffffc;
  pbVar1 = (byte *)(param_1 + 0x2c);
  if (*(int *)pbVar1 == 0 && *(int *)(param_1 + 0x30) == 0) {
    FUN_004d3ac5(pbVar1,8);
    puVar2 = (undefined4 *)(param_1 + 0x34);
    FUN_004d3ac5(puVar2,0x10);
    *pbVar1 = *pbVar1 & 0xf | 0x80;
    iVar3 = FUN_004d3af1(pbVar1,puVar2);
    if (iVar3 == 0) {
      local_1c = *(undefined4 *)pbVar1;
      local_18 = *(undefined4 *)(param_1 + 0x30);
      local_14 = 5;
      iStack_10 = iVar3;
      iStack_c = iVar3;
      iVar3 = FUN_004d3beb(0x138c,&local_1c,0x14);
      if (iVar3 == 0) goto LAB_008d605e;
    }
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *puVar2 = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
  }
LAB_008d605e:
  FUN_0045228a();
  return;
}

