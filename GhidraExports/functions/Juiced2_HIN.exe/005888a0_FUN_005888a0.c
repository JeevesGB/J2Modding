// FUN_005888a0 at 005888a0

undefined2 * FUN_005888a0(int param_1)

{
  undefined4 *puVar1;
  undefined2 *in_EAX;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  undefined2 *unaff_EDI;
  
  puVar2 = (undefined2 *)(*(int *)(param_1 + 4) + (((int)in_EAX - (int)unaff_EDI) / 0x4c) * -0x4c);
  for (puVar4 = unaff_EDI; puVar4 != in_EAX; puVar4 = puVar4 + 0x26) {
    *(undefined ***)(puVar4 + 2) = jet::Network::User::vftable;
  }
  if (in_EAX != *(undefined2 **)(param_1 + 4)) {
    puVar3 = (undefined4 *)(in_EAX + 4);
    puVar4 = unaff_EDI;
    do {
      if (puVar4 != (undefined2 *)0x0) {
        *puVar4 = *(undefined2 *)(puVar3 + -2);
        puVar1 = (undefined4 *)(puVar4 + 4);
        *(undefined ***)(puVar4 + 2) = jet::Network::User::vftable;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = 0;
          *(undefined4 *)(puVar4 + 6) = 0;
        }
        *(undefined4 *)(puVar4 + 0x24) = puVar3[0x10];
        *puVar1 = *puVar3;
        *(undefined4 *)(puVar4 + 6) = puVar3[1];
      }
      puVar3[-1] = jet::Network::User::vftable;
      puVar1 = puVar3 + 0x11;
      puVar3 = puVar3 + 0x13;
      puVar4 = puVar4 + 0x26;
    } while (puVar1 != *(undefined4 **)(param_1 + 4));
  }
  *(undefined2 **)(param_1 + 4) = puVar2;
  if (unaff_EDI < puVar2) {
    puVar2 = unaff_EDI;
  }
  return puVar2;
}

