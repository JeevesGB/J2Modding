// FUN_0046b176 at 0046b176

void FUN_0046b176(int param_1)

{
  char cVar1;
  int in_EAX;
  char *pcVar2;
  int iVar3;
  int local_8;
  
  iVar3 = param_1;
  param_1 = in_EAX + 0xb50;
  local_8 = 0x32;
  do {
    FUN_00460c3b(param_1);
    param_1 = param_1 + 0x84;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *(uint *)(in_EAX + 0x251c) =
       *(uint *)(in_EAX + 0x251c) ^ (*(uint *)(in_EAX + 0x251c) ^ *(uint *)(iVar3 + 0x19cc)) & 1;
  *(undefined4 *)(in_EAX + 0x2540) = *(undefined4 *)(iVar3 + 0x19f0);
  *(undefined4 *)(in_EAX + 0x2518) = *(undefined4 *)(iVar3 + 0x19c8);
  pcVar2 = (char *)(iVar3 + 0x19d0);
  *(uint *)(in_EAX + 0x251c) =
       *(uint *)(in_EAX + 0x251c) ^ (*(uint *)(in_EAX + 0x251c) ^ *(uint *)(iVar3 + 0x19cc)) & 2;
  iVar3 = in_EAX - (int)pcVar2;
  do {
    cVar1 = *pcVar2;
    pcVar2[iVar3 + 0x2520] = cVar1;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return;
}

