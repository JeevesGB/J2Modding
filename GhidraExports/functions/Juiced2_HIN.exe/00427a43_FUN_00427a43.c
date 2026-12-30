// FUN_00427a43 at 00427a43

void __fastcall
FUN_00427a43(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  uint *puVar1;
  int iVar2;
  int in_EAX;
  
  iVar2 = *(int *)(in_EAX + 0xe8);
  *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(iVar2 + 0x48);
  puVar1 = (uint *)(in_EAX + 0xd4);
  *(undefined4 *)(in_EAX + 0x48) = *(undefined4 *)(iVar2 + 0x58);
  *(undefined4 *)(in_EAX + 0x50) = param_3;
  *(undefined4 *)(in_EAX + 0x54) = param_4;
  *(undefined4 *)(in_EAX + 0x58) = param_5;
  *puVar1 = *puVar1 ^ (param_2 << 5 ^ *puVar1) & 0x20;
  *(undefined4 *)(in_EAX + 0x84) = 0;
  return;
}

