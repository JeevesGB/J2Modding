// FUN_008b8e98 at 008b8e98

uint __thiscall
FUN_008b8e98(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  if ((param_2 == 0) && (param_3 == 0)) {
    FUN_0087dcf1(&local_10,L"//global/t:%08x/marketplace/%d/1",*(undefined4 *)(param_1 + 0x54),0);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x54);
    if (param_3 != *(int *)(param_1 + 0x54)) {
      iVar1 = param_3;
    }
    FUN_0087dcf1(&local_10,L"//global/t:%08x/marketplace/%d/%016I64x",iVar1,0,param_2,param_3);
  }
  uVar2 = FUN_00980513(*(undefined4 *)(*(int *)(param_1 + 0x50) + 0x830),local_10,0x23000,
                       param_5 + 0x14,0x14,param_5,param_6);
  if (0 < (int)uVar2) {
    uVar2 = uVar2 & 0xffff | 0x80070000;
  }
  FUN_0087cfb6();
  return uVar2;
}

