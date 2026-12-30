// FUN_005dc960 at 005dc960

void __fastcall FUN_005dc960(int param_1)

{
  undefined4 *in_EAX;
  uint *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint *puVar4;
  int iVar5;
  undefined1 *puVar6;
  int unaff_ESI;
  char acStack_28 [8];
  undefined1 local_20 [12];
  int iStack_14;
  int iStack_c;
  
  puVar6 = local_20;
  (**(code **)(*(int *)*in_EAX + 0x14))(puVar6,0x20);
  FUN_0040cb25(acStack_28);
  (**(code **)(*(int *)*in_EAX + 0x14))(&stack0xffffffd4,4);
  *(int *)(param_1 + 4) = iStack_c + unaff_ESI * 0x28;
  FUN_005dd3e0(in_EAX);
  FUN_005dd850(in_EAX);
  (**(code **)(*(int *)*in_EAX + 0x14))(&stack0xffffffc8,4);
  FUN_005dd150((int *)(param_1 + 0x2c));
  puVar3 = (undefined1 *)0x0;
  if (puVar6 != (undefined1 *)0x0) {
    iVar5 = 0;
    do {
      FUN_005dcc10(*(int *)(param_1 + 0x2c) + iVar5,in_EAX);
      iVar5 = iVar5 + 0x2c;
      puVar3 = puVar3 + 1;
      iStack_14 = iVar5;
    } while (puVar3 < puVar6);
  }
  uVar2 = 0;
  puVar4 = (uint *)(param_1 + 0x4c);
  do {
    puVar3 = (undefined1 *)0x0;
    *puVar4 = 0xffffffff;
    if (puVar6 != (undefined1 *)0x0) {
      puVar1 = (uint *)(*(int *)(param_1 + 0x2c) + 0x28);
      do {
        if ((*puVar1 & 1 << ((byte)uVar2 & 0x1f)) != 0) {
          *puVar4 = (uint)puVar3;
          break;
        }
        puVar3 = puVar3 + 1;
        puVar1 = puVar1 + 0xb;
      } while (puVar3 < puVar6);
    }
    uVar2 = uVar2 + 1;
    puVar4 = puVar4 + 1;
    if (0xe < uVar2) {
      *(undefined4 *)(param_1 + 0x38) = 1;
      if (*(int *)(param_1 + 100) == -1) {
        *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x4c);
      }
      return;
    }
  } while( true );
}

