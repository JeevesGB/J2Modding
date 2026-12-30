// FUN_008759c2 at 008759c2

undefined4
FUN_008759c2(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5,
            undefined4 param_6,undefined4 *param_7)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  char *pcVar7;
  undefined4 *puVar8;
  undefined4 local_418 [3];
  char local_40c [1028];
  undefined4 local_8;
  
  iVar3 = param_4;
  local_8 = 0;
  if (0x41 < param_5) {
    param_5 = 0x41;
  }
  bVar6 = 0xff;
  if ((param_4 != 0) && (param_5 != 0)) {
    pcVar7 = local_40c + 1;
    puVar8 = (undefined4 *)(param_4 + 4);
    param_4 = param_5;
    do {
      uVar4 = *puVar8;
      cVar1 = *(char *)((int)puVar8 + 5);
      pcVar7[-0xffffffff0000000d] = '\0';
      pcVar7[-0xffffffff0000000c] = '\0';
      pcVar7[-0xffffffff0000000b] = '\0';
      pcVar7[-0xffffffff0000000a] = '\0';
      *(undefined4 *)(pcVar7 + -5) = uVar4;
      uVar4 = puVar8[-1];
      *pcVar7 = cVar1;
      cVar1 = *(char *)((int)puVar8 + 6);
      *(undefined4 *)(pcVar7 + -9) = uVar4;
      cVar2 = *(char *)(puVar8 + 1);
      pcVar7[1] = cVar1;
      pcVar7[-1] = cVar2;
      bVar6 = bVar6 & cVar1 - 1U;
      pcVar7 = pcVar7 + 0x10;
      puVar8 = puVar8 + 3;
      param_4 = param_4 - 1;
    } while (param_4 != 0);
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 4) + 0x38))
                    (*(int **)(param_1 + 4),param_2,param_3,-(uint)(iVar3 != 0) & (uint)local_418,
                     param_5,-(uint)(bVar6 == 0xff) & (uint)&param_6,bVar6 == 0xff,0,0,
                     -(uint)(param_7 != (undefined4 *)0x0) & (uint)&local_8);
  puVar8 = param_7;
  if (param_7 != (undefined4 *)0x0) {
    uVar5 = FUN_00874508(param_1,local_8);
    *puVar8 = uVar5;
  }
  return uVar4;
}

