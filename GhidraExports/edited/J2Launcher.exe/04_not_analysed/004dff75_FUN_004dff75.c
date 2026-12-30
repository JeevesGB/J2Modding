// FUN_004dff75 at 004dff75

void __thiscall FUN_004dff75(uint *param_1,uint *param_2)

{
  int *in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  
  uVar2 = *param_1;
  uVar1 = param_1[1];
  iVar3 = -0x3910c8e0;
  local_8 = 0x20;
  do {
    uVar1 = uVar1 - ((uVar2 >> 5) + in_EAX[3] ^ uVar2 * 0x10 + in_EAX[2] ^ iVar3 + uVar2);
    uVar2 = uVar2 - ((uVar1 >> 5) + in_EAX[1] ^ uVar1 * 0x10 + *in_EAX ^ iVar3 + uVar1);
    iVar3 = iVar3 + 0x61c88647;
    local_8 = local_8 + -1;
  } while (local_8 != 0);
  *param_2 = uVar2;
  param_2[1] = uVar1;
  return;
}

