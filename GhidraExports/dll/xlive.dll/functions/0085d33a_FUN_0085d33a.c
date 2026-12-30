// FUN_0085d33a at 0085d33a

undefined4 __thiscall
FUN_0085d33a(int param_1,int *param_2,uint param_3,undefined4 param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *unaff_retaddr;
  
  uVar2 = param_3;
  param_3 = 0;
  if (param_2 == (int *)0x0) {
    return 0x80004003;
  }
  puVar3 = param_5;
  if (param_5 == (undefined4 *)0x0) {
    puVar3 = &param_3;
  }
  if (*(uint *)(param_1 + 0x10) < uVar2) {
    uVar2 = *(uint *)(param_1 + 0x10);
  }
  uVar1 = (**(code **)(*param_2 + 8))(*(undefined4 *)(param_1 + 8),uVar2,puVar3);
  if (unaff_retaddr != (uint *)0x0) {
    *unaff_retaddr = uVar2;
  }
  return uVar1;
}

