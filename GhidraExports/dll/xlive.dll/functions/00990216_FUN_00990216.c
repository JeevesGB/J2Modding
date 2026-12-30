// FUN_00990216 at 00990216

void FUN_00990216(int param_1,uint param_2,uint param_3,uint *param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *local_c;
  uint *local_8;
  
  puVar4 = param_4 + 2;
  puVar3 = (uint *)(param_3 + (int)puVar4);
  uVar5 = (uint)*(ushort *)(param_1 + 4);
  if (param_2 < *(ushort *)(param_1 + 4)) {
    uVar5 = param_2;
  }
  param_3 = 0;
  *param_4 = uVar5;
  param_4[1] = (uint)puVar4;
  param_2 = *(int *)(param_1 + 0xc);
  local_c = puVar4 + uVar5 * 0x17;
  if (uVar5 != 0) {
    puVar1 = (uint *)(param_2 + 0xc);
    do {
      *puVar4 = puVar1[-2];
      puVar4[1] = puVar1[-1];
      puVar6 = puVar1;
      puVar7 = puVar4 + 2;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar4[0xb] = puVar1[9];
      puVar4[0xc] = puVar1[10];
      puVar4[0xd] = puVar1[0xb];
      puVar4[0xe] = puVar1[0xc];
      *(ushort *)(puVar4 + 4) =
           CONCAT11((char)(short)puVar4[4],(char)((ushort)(short)puVar4[4] >> 8));
      puVar4[0xf] = puVar1[0xd];
      puVar4[0x10] = puVar1[0xe];
      puVar4[0x11] = puVar1[0xf];
      puVar4[0x12] = puVar1[0x10];
      local_8 = puVar3;
      iVar2 = FUN_0098ef92(param_2,puVar4,local_c,&local_8);
      if (iVar2 < 0) {
        return;
      }
      param_2 = param_2 + 0x5c;
      puVar1 = puVar1 + 0x17;
      puVar4 = puVar4 + 0x17;
      param_3 = param_3 + 1;
      local_c = local_8;
    } while (param_3 < uVar5);
  }
  return;
}

