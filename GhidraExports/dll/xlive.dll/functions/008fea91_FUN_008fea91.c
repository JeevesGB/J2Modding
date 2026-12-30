// FUN_008fea91 at 008fea91

undefined4 __thiscall
FUN_008fea91(int param_1,undefined4 param_2,undefined4 param_3,byte param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)(param_1 + 4) = param_2;
  iVar1 = FUN_008f0d34(param_3,(uint)param_4 << 0xc,0x6554454e);
  if (iVar1 == 0) {
    uVar2 = 0x80072747;
  }
  else {
    FUN_008fdc1e(param_2,param_3,iVar1,(uint)param_4 << 0xc,param_5);
    uVar2 = 0;
  }
  return uVar2;
}

