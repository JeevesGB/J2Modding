// FUN_008e9a57 at 008e9a57

void __thiscall FUN_008e9a57(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = *(uint *)(param_1 + 0x1f7c);
  uVar2 = *(uint *)(param_1 + 0x1f78);
  if ((param_4 < uVar1) || ((param_4 == uVar1 && (param_3 < uVar2)))) {
    iVar4 = 0;
    *(uint *)(param_1 + 0x1f78) = uVar2 - param_3;
    *(uint *)(param_1 + 0x1f7c) = (uVar1 - param_4) - (uint)(uVar2 < param_3);
    iVar3 = 0;
  }
  else {
    iVar4 = param_3 - uVar2;
    iVar3 = (param_4 - uVar1) - (uint)(param_3 < uVar2);
    *(undefined4 *)(param_1 + 0x1f78) = 0;
    *(undefined4 *)(param_1 + 0x1f7c) = 0;
  }
  FUN_008d90bb(param_2,iVar4,iVar3);
  return;
}

