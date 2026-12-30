// FUN_0057e0b0 at 0057e0b0

undefined4 FUN_0057e0b0(int param_1,uint *param_2,void *param_3,size_t param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  uint *puVar5;
  uint *local_24 [8];
  
  if ((param_2[0xf] == 0) && (param_2[0x11] == 0)) {
    return 0;
  }
  if ((*(byte *)((int)param_3 + 2) & 4) != 0) {
    puVar2 = FUN_006a0360((int *)(param_1 + 0x80),param_4 + 0x9f);
    local_24[0] = puVar2;
    if (puVar2 != (uint *)0x0) {
      FUN_0057e210();
      *puVar2 = *(uint *)(param_1 + 0x7c);
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
      puVar3 = (undefined8 *)FUN_0057bb10(0x40000000,1);
      *(undefined8 *)(puVar2 + 2) = *puVar3;
      *(undefined8 *)(puVar2 + 4) = puVar3[1];
      *(undefined8 *)(puVar2 + 6) = puVar3[2];
      puVar2[8] = 0;
      puVar5 = puVar2 + 9;
      for (iVar4 = 0x14; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar5 = *param_2;
        param_2 = param_2 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar2[0x22] = param_4 + 0x13;
      if (puVar2 + 0x23 != (uint *)0x0) {
        uVar1 = *(undefined2 *)(param_1 + 0x70);
        *(undefined2 *)((int)puVar2 + 0x8e) = 0;
        *(undefined2 *)(puVar2 + 0x24) = uVar1;
        puVar2[0x25] = 2;
        puVar2[0x26] = *puVar2;
      }
      *(undefined2 *)(puVar2 + 0x24) = *(undefined2 *)(param_1 + 0x70);
      *(ushort *)((int)puVar2 + 0x8e) = *(ushort *)((int)puVar2 + 0x8e) & 0xfff8;
      _memcpy(puVar2 + 0x27,param_3,param_4);
      FUN_0058a4f0(param_1,puVar2 + 0x23,puVar2[0x22]);
      FUN_005357a0(local_24);
      return 1;
    }
  }
  FUN_0058a4f0(param_1,param_3,param_4);
  return 1;
}

