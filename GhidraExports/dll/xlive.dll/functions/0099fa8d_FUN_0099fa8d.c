// FUN_0099fa8d at 0099fa8d

undefined4 __fastcall FUN_0099fa8d(int *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  puVar1 = (uint *)(param_1 + 1);
  iVar2 = FUN_009a083f(puVar1,0xc,0xc,1);
  uVar3 = *puVar1;
  *puVar1 = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  uVar3 = param_1[3];
  param_1[3] = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  uVar3 = param_1[2];
  param_1[2] = uVar3 >> 0x18 | (uVar3 & 0xff0000) >> 8 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  if ((iVar2 != 0) && (uVar3 = (**(code **)(*param_1 + 8))(), uVar3 == *puVar1)) {
    return 0;
  }
  return 0x8056f001;
}

