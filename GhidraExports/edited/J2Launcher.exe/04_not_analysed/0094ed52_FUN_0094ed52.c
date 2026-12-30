// FUN_0094ed52 at 0094ed52

undefined4 FUN_0094ed52(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 local_368 [264];
  undefined1 local_260 [264];
  undefined1 local_158 [44];
  undefined1 local_12c [276];
  undefined1 local_18 [4];
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar8 = local_368;
  uVar7 = 0x105;
  local_c = 0;
  local_8 = 0;
  iVar2 = (*DAT_00cc75c6)(0x105,puVar8);
  if (iVar2 != 0) {
    uVar6 = 0x105;
    puVar5 = local_260;
    iVar2 = (*DAT_00cc75ce)(puVar5,0x105);
    pcVar1 = DAT_00cc749a;
    if (iVar2 != 0) {
      puVar4 = local_260;
      iVar2 = (*DAT_00cc749a)(puVar4);
      if (iVar2 != 0) {
        uVar3 = FUN_0046f664(&DAT_00cae2cc);
        iVar2 = (*pcVar1)(uVar3);
        if (iVar2 != 0) {
          local_14 = FUN_00580470(local_18,uVar3,puVar4,puVar5,uVar6,uVar7,puVar8);
          uVar7 = FUN_0046f664(&DAT_00cae2bc,local_158);
          local_10 = (*DAT_00cc75be)(uVar7);
          if (local_10 != -1) {
            do {
              local_c = local_c + 1;
              iVar2 = FUN_00582200(local_12c,0x80000000,1,0,3,0,0,0);
              if (iVar2 == -1) {
                local_8 = local_8 + 1;
                iVar2 = FUN_00582200(local_12c,0x80000000,3,0,3,0,0,0);
                if (iVar2 == -1) {
                  local_8 = local_8 + 1;
                }
                else {
                  (*DAT_00cc74aa)(iVar2);
                }
                iVar2 = FUN_00582200(local_12c,0x80000000,0,0,3,0,0,0);
                if (iVar2 != -1) goto LAB_0094ee67;
                local_8 = local_8 + 1;
              }
              else {
LAB_0094ee67:
                (*DAT_00cc74aa)(iVar2);
              }
              iVar2 = (*DAT_00cc75c2)(local_10,local_158);
            } while (iVar2 != 0);
            (*DAT_00cc75ba)(local_10);
            if (local_14 != 0) {
              FUN_00580c40(local_18);
            }
          }
        }
        (*DAT_00cc749a)(local_368);
        if ((1 < local_c) && (local_c * 3 == local_8)) {
          return 1;
        }
      }
    }
  }
  return 0;
}

