// FUN_00887be3 at 00887be3

void __fastcall FUN_00887be3(int param_1)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int local_c;
  uint local_8;
  
  local_8 = 0;
  if (*(int *)(param_1 + 0xb1c) != 0) {
    puVar2 = (uint *)(param_1 + 0x3c0);
    do {
      uVar1 = *puVar2;
      *puVar2 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      puVar3 = puVar2 + 1;
      iVar4 = 0x17;
      do {
        *(ushort *)puVar3 = CONCAT11((char)(short)*puVar3,(char)((ushort)(short)*puVar3 >> 8));
        puVar3 = (uint *)((int)puVar3 + 2);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_c = 0xb;
      uVar1 = puVar2[0xd];
      puVar2[0xd] = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
      *(ushort *)((int)puVar2 + 0x32) =
           CONCAT11((char)*(undefined2 *)((int)puVar2 + 0x32),
                    (char)((ushort)*(undefined2 *)((int)puVar2 + 0x32) >> 8));
      puVar3 = puVar2 + 0xe;
      do {
        uVar1 = *puVar3;
        *puVar3 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
        puVar5 = puVar3 + 1;
        iVar4 = 0x17;
        do {
          *(ushort *)puVar5 = CONCAT11((char)(short)*puVar5,(char)((ushort)(short)*puVar5 >> 8));
          puVar5 = (uint *)((int)puVar5 + 2);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        local_c = local_c + -1;
        *(ushort *)((int)puVar3 + 0x32) =
             CONCAT11((char)*(undefined2 *)((int)puVar3 + 0x32),
                      (char)((ushort)*(undefined2 *)((int)puVar3 + 0x32) >> 8));
        puVar3 = puVar3 + 0xd;
      } while (local_c != 0);
      local_8 = local_8 + 1;
      puVar2 = puVar2 + 0x9d;
    } while (local_8 < *(uint *)(param_1 + 0xb1c));
  }
  return;
}

