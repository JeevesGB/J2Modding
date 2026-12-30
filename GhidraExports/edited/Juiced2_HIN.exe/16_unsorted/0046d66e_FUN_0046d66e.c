// FUN_0046d66e at 0046d66e

void __fastcall FUN_0046d66e(undefined4 param_1,int param_2)

{
  int in_EAX;
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_c;
  
  *(undefined4 *)(in_EAX + 0x14) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(in_EAX + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(in_EAX + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(in_EAX + 0x20) = *(undefined4 *)(param_2 + 0x20);
  *(undefined2 *)(in_EAX + 4) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(in_EAX + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined2 *)(in_EAX + 6) = *(undefined2 *)(param_2 + 6);
  *(undefined2 *)(in_EAX + 8) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(in_EAX + 0x42) = *(undefined2 *)(param_2 + 0x42);
  local_c = 0x32;
  puVar4 = (undefined4 *)(in_EAX + 0x44);
  do {
    local_c = local_c + -1;
    puVar5 = (undefined4 *)((param_2 - in_EAX) + (int)puVar4);
    puVar6 = puVar4;
    for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar4 = puVar4 + 0xd;
  } while (local_c != 0);
  puVar3 = (undefined1 *)(param_2 + 0x2e);
  puVar1 = (undefined1 *)(in_EAX + 0x38);
  iVar2 = 10;
  do {
    *puVar1 = puVar1[param_2 - in_EAX];
    puVar1[-0x14] = puVar3[-10];
    puVar1[-10] = *puVar3;
    puVar1 = puVar1 + 1;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

