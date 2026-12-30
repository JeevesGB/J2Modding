// FUN_00990781 at 00990781

int __thiscall FUN_00990781(int param_1,int param_2)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  int local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  iVar3 = param_2;
  local_14 = 0;
  local_10 = 0;
  if (*(int *)(param_2 + 0x10) != 0) {
    local_c = 0;
    do {
      puVar5 = (uint *)(*(int *)(iVar3 + 0x14) + local_c);
      if ((*puVar5 >> 0x19 & 1) == 0) {
        if (-1 < local_14) {
          local_14 = -0x7fea6ffe;
        }
      }
      else {
        local_8 = 0;
        if (puVar5[1] != 0) {
          param_2 = 0;
          do {
            piVar4 = (int *)(puVar5[2] + param_2);
            iVar2 = *piVar4;
            if (iVar2 == 0x10008010) {
              if (((((char)piVar4[2] == '\0') || ((char)piVar4[2] == '\x01')) &&
                  (iVar2 = piVar4[4], -1 < iVar2)) && (iVar2 < 100)) {
                *(int *)(param_1 + 0xd4) = iVar2;
                *(undefined1 *)(param_1 + 0xd0) = 1;
              }
            }
            else if (iVar2 == 0x3000800e) {
              if (((char)piVar4[2] == '\0') || ((char)piVar4[2] == '\x03')) {
                uVar1 = *(undefined8 *)(piVar4 + 4);
                *(undefined1 *)(param_1 + 0xb4) = 1;
                *(undefined8 *)(param_1 + 0xb8) = uVar1;
              }
            }
            else if ((iVar2 == 0x3000800f) &&
                    (((char)piVar4[2] == '\0' || ((char)piVar4[2] == '\x03')))) {
              uVar1 = *(undefined8 *)(piVar4 + 4);
              *(undefined1 *)(param_1 + 0xc0) = 1;
              *(undefined8 *)(param_1 + 200) = uVar1;
            }
            local_8 = local_8 + 1;
            param_2 = param_2 + 0x18;
          } while (local_8 < puVar5[1]);
        }
      }
      local_10 = local_10 + 1;
      local_c = local_c + 0xc;
    } while (local_10 < *(uint *)(iVar3 + 0x10));
  }
  return local_14;
}

