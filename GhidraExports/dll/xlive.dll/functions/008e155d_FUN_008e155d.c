// FUN_008e155d at 008e155d

void __thiscall FUN_008e155d(int param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  char *pcVar7;
  undefined4 *puVar8;
  ushort *puVar9;
  longlong lVar10;
  longlong lVar11;
  uint local_10;
  ushort *local_8;
  
  iVar6 = FUN_00543057(0x14100000,0x13f0,&local_8);
  if (-1 < iVar6) {
    puVar2 = *(undefined4 **)(param_1 + 0x15248 + (int)param_2 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      lVar10 = __allmul(*(undefined4 *)(*(int *)(param_1 + 0x191b8 + (int)param_2 * 4) + 8),0,1,1);
      lVar11 = __allmul(puVar2[2],0,0,1);
      uVar4 = FUN_008e03d6(param_2,local_8 + 2);
      puVar3 = local_8;
      *local_8 = uVar4;
      uVar4 = *(ushort *)(puVar2 + 3);
      local_10 = (uint)uVar4;
      iVar6 = local_10 * 0xf + (uint)*local_8 * 8 + 4;
      puVar8 = puVar2 + 0xc;
      if (local_10 != 0) {
        param_2 = (char *)(puVar2 + 0xe);
        puVar9 = local_8 + (uint)*local_8 * 4 + 7;
        do {
          *(undefined4 *)(puVar9 + -5) = *puVar8;
          *(undefined4 *)(puVar9 + -3) = puVar8[1];
          pcVar7 = param_2;
          do {
            cVar1 = *pcVar7;
            pcVar7 = pcVar7 + 1;
          } while (cVar1 != '\0');
          uVar5 = ((short)pcVar7 - ((short)param_2 + 1)) + 1;
          puVar9[-1] = uVar5;
          *(int *)((int)puVar9 + 1) = iVar6;
          memcpy((void *)((int)puVar3 + iVar6),param_2,(uint)uVar5);
          iVar6 = iVar6 + (uint)puVar9[-1];
          if ((*(uint *)(param_2 + 0x10) & 0xc0000000) == 0x40000000) {
            *(undefined1 *)puVar9 = 1;
          }
          else {
            *(byte *)puVar9 = ((*(uint *)(param_2 + 0x10) & 0xc0000000) != 0x80000000) - 1U & 2;
          }
          puVar8 = puVar8 + 0x36;
          param_2 = param_2 + 0xd8;
          puVar9 = (ushort *)((int)puVar9 + 0xf);
          local_10 = local_10 - 1;
        } while (local_10 != 0);
      }
      local_8[1] = uVar4;
      FUN_0055b9cb(7,0,*puVar2,puVar2[1],lVar10 + lVar11,puVar3,iVar6);
    }
    if (local_8 != (ushort *)0x0) {
      FUN_005430c2(local_8);
    }
  }
  return;
}

