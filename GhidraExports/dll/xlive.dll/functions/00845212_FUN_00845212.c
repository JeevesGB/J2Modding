// FUN_00845212 at 00845212

void __thiscall
FUN_00845212(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,u_long param_5,
            u_long param_6,undefined4 param_7,undefined4 param_8,undefined1 *param_9)

{
  u_long uVar1;
  
  FUN_00845172(param_2,param_3,param_4,param_7,param_8);
  uVar1 = htonl(param_5);
  *(u_long *)(param_1 + 0x45) = uVar1;
  *(undefined1 *)(param_1 + 0x49) = *param_9;
  uVar1 = htonl(param_6);
  *(u_long *)(param_1 + 0x4a) = uVar1;
  return;
}

