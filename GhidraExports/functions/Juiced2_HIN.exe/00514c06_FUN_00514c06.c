// FUN_00514c06 at 00514c06

undefined4 __thiscall FUN_00514c06(void *this,int param_1)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  float local_10;
  float local_c;
  
  FUN_004f8b21(*(void **)(DAT_007a08e8 + 0x3a0),(int *)"JTV_HINElite");
  FUN_00564870(DAT_007793a4,-1);
  iVar3 = *(int *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0xc) = 0x40000000;
  pbVar1 = (byte *)(iVar3 + 0x78);
  *pbVar1 = *pbVar1 | 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0xcc) + 0xa0);
  uVar2 = *(undefined4 *)(iVar3 + 0x28);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar3 + 0x24);
  local_10 = DAT_0078b768;
  *(undefined4 *)((int)this + 0x14) = uVar2;
  local_c = local_10;
  FUN_0054bbd0(param_1,&local_10,0);
  return 1;
}

