// FUN_005c4330 at 005c4330

/* WARNING: Type propagation algorithm not settling */

void FUN_005c4330(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int unaff_ESI;
  bool bVar6;
  undefined4 uVar7;
  int local_24;
  int local_1c [4];
  undefined4 local_c;
  
  local_1c[1] = *(undefined4 *)(unaff_ESI + 8);
  local_24 = 0;
  do {
    iVar2 = local_1c[local_24];
    do {
      if (iVar2 == 0) break;
      iVar3 = *(int *)(iVar2 + 4);
      puVar1 = (undefined4 *)(iVar2 + 8);
      local_1c[2] = *(undefined4 *)
                     ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x70 + iVar3
                     );
      local_1c[3] = *(undefined4 *)
                     ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x80 + iVar3
                     );
      local_c = *(undefined4 *)
                 ((uint)(*(uint *)(iVar3 + 0xc4) < *(uint *)(iVar3 + 200)) * 0x30 + 0x90 + iVar3);
      iVar3 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x10))(puVar1);
      iVar4 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x10))(local_1c + 1);
      if (iVar3 == iVar4) {
        if ((iVar3 == 0) &&
           (iVar3 = (**(code **)(**(int **)(unaff_ESI + 0xc) + 0x14))(puVar1,local_1c + 2),
           iVar3 != 0)) {
          if (*(code **)(unaff_ESI + 0x18) != (code *)0x0) {
            (**(code **)(unaff_ESI + 0x18))(*(undefined4 *)(unaff_ESI + 0x10));
          }
          pcVar5 = *(code **)(unaff_ESI + 0x1c);
LAB_005c4434:
          if (pcVar5 != (code *)0x0) {
            uVar7 = *(undefined4 *)(unaff_ESI + 0x10);
            goto LAB_005c443c;
          }
        }
      }
      else {
        if (iVar3 == 0) {
          pcVar5 = *(code **)(unaff_ESI + 0x18);
          goto LAB_005c4434;
        }
        pcVar5 = *(code **)(unaff_ESI + 0x1c);
        if (pcVar5 == (code *)0x0) goto LAB_005c4442;
        uVar7 = *(undefined4 *)(unaff_ESI + 0x10);
LAB_005c443c:
        (*pcVar5)(uVar7);
      }
LAB_005c4442:
      if (local_24 != 0) {
        *puVar1 = local_1c[2];
        *(int *)(iVar2 + 0xc) = local_1c[3];
        *(undefined4 *)(iVar2 + 0x10) = local_c;
      }
      bVar6 = iVar2 != *(int *)(iVar2 + 0x18);
      iVar2 = *(int *)(iVar2 + 0x18);
    } while (bVar6);
    local_24 = local_24 + 1;
    if (1 < local_24) {
      return;
    }
  } while( true );
}

