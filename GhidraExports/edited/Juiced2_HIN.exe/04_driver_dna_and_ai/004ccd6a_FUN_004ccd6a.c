// FUN_004ccd6a at 004ccd6a

void FUN_004ccd6a(int param_1)

{
  int iVar1;
  float fVar2;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  uint local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    if (1.0 <= *(float *)(param_1 + 0x88)) {
      local_24 = *(undefined4 *)(param_1 + 0x74);
      local_20 = *(undefined4 *)(param_1 + 0x78);
      local_1c = *(undefined4 *)(param_1 + 0x7c);
      local_18 = (uint)*(uint3 *)(param_1 + 0x84);
    }
    else {
      fVar2 = *(float *)(*(int *)(DAT_007a08e8 + 4) + 0x24) * 2.0 + *(float *)(param_1 + 0x88);
      *(float *)(param_1 + 0x88) = fVar2;
      FUN_00408294(fVar2,(byte *)(param_1 + 0x68));
      FUN_00408294(*(undefined4 *)(param_1 + 0x88),(byte *)(param_1 + 0x6c));
      FUN_00408294(*(undefined4 *)(param_1 + 0x88),(byte *)(param_1 + 0x70));
      FUN_00408294(*(undefined4 *)(param_1 + 0x88),(byte *)(param_1 + 0x80));
      if (1.0 < *(float *)(param_1 + 0x88)) {
        *(undefined4 *)(param_1 + 0x88) = 0x3f800000;
        *(undefined1 *)(param_1 + 0x6b) = *(undefined1 *)(param_1 + 0x77);
        *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_1 + 0x76);
        *(undefined1 *)(param_1 + 0x69) = *(undefined1 *)(param_1 + 0x75);
        *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_1 + 0x74);
        *(undefined1 *)(param_1 + 0x6f) = *(undefined1 *)(param_1 + 0x7b);
        *(undefined1 *)(param_1 + 0x6e) = *(undefined1 *)(param_1 + 0x7a);
        *(undefined1 *)(param_1 + 0x6d) = *(undefined1 *)(param_1 + 0x79);
        *(undefined1 *)(param_1 + 0x6c) = *(undefined1 *)(param_1 + 0x78);
        *(undefined1 *)(param_1 + 0x73) = *(undefined1 *)(param_1 + 0x7f);
        *(undefined1 *)(param_1 + 0x72) = *(undefined1 *)(param_1 + 0x7e);
        *(undefined1 *)(param_1 + 0x71) = *(undefined1 *)(param_1 + 0x7d);
        *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_1 + 0x7c);
        *(undefined1 *)(param_1 + 0x83) = *(undefined1 *)(param_1 + 0x87);
        *(undefined1 *)(param_1 + 0x82) = *(undefined1 *)(param_1 + 0x86);
        *(undefined1 *)(param_1 + 0x81) = *(undefined1 *)(param_1 + 0x85);
        *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(param_1 + 0x84);
      }
    }
    FUN_005d3d60(*(int *)(param_1 + 0x24),(int *)(param_1 + 0xc4),local_24);
    FUN_005d3d60(*(int *)(param_1 + 0x24),(int *)(param_1 + 200),local_20);
    FUN_005d3d60(*(int *)(param_1 + 0x24),(int *)(param_1 + 0xcc),local_1c);
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x30) + 0x214) + 0x9b0), iVar1 != 0)) {
      local_14 = (float)(local_18 >> 0x10) * 0.0033333334;
      local_10 = (float)(local_18 >> 8 & 0xff) * 0.0033333334;
      local_c = (float)(local_18 & 0xff) * 0.0033333334;
      FUN_005d3e30(iVar1,(int *)(param_1 + 0xbc),&local_14);
      FUN_005d3e30(iVar1,(int *)(param_1 + 0xc0),&local_14);
    }
  }
  return;
}

